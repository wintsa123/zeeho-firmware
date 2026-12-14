// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail、CsrBtAvStopStreamTimer、CsrBtAvCloseCfmSend，操作全局量 LAB_00165cd8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00165ca4
// 地址：0x165ca4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00165ca4(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x774);
  uVar4 = 0;
  iVar2 = param_1;
  while ((*(byte *)(iVar2 + 0x1b3) != param_2 ||
         (*(byte *)(iVar2 + 0x1ae) != **(byte **)(iVar5 + 0xc) >> 4))) {
    uVar4 = uVar4 + 1;
    iVar2 = iVar2 + 0x1bc;
    if (uVar4 == 4) {
LAB_00165cd8:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  iVar2 = CsrBtAvStopStreamTimer(param_1,uVar4 & 0xff);
  if (iVar2 != 0) {
    pbVar3 = *(byte **)(iVar5 + 0xc);
    CsrBtAvCloseCfmSend(param_1,uVar4 & 0xff,*pbVar3 >> 4,pbVar3[2],0x27);
    *(undefined1 *)(param_1 + uVar4 * 0x1bc + 0x1ae) = 0xff;
  }
  goto LAB_00165cd8;
}
