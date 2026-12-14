// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail、CsrBtAvStopStreamTimer、CsrBtAvAbortCfmSend、CsrBtCml2caDisconnectReq_struct、CsrBtCmPutMessageDownstream，操作全局量 LAB_0016625a、LAB_001662ba，根据条件分支处理，包含循环遍历。
// 名称：FUN_00166228
// 地址：0x166228
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00166228(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = 0;
  iVar2 = param_1;
  while ((*(byte *)(iVar2 + 0x1b3) != param_2 ||
         (*(byte *)(iVar2 + 0x1ae) != **(byte **)(*(int *)(param_1 + 0x774) + 0xc) >> 4))) {
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0x1bc;
    if (uVar3 == 4) {
LAB_0016625a:
      if (iVar1 == __stack_chk_guard) {
        return;
      }
LAB_001662ba:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  iVar2 = CsrBtAvStopStreamTimer(param_1,uVar3 & 0xff);
  if (iVar2 != 0) {
    iVar2 = param_1 + uVar3 * 0x1bc;
    if (*(int *)(iVar2 + 0x198) == 0) {
      if (iVar1 == __stack_chk_guard) {
        CsrBtAvAbortCfmSend(param_1,uVar3 & 0xff,*(undefined1 *)(iVar2 + 0x1ae));
        return;
      }
      goto LAB_001662ba;
    }
    CsrBtCml2caDisconnectReq_struct(*(int *)(iVar2 + 0x198),0);
    CsrBtCmPutMessageDownstream();
    *(undefined4 *)(iVar2 + 400) = 0xb;
  }
  goto LAB_0016625a;
}
