// 功能：功能未能确认；可见对 CsrBtAvStopStreamTimer、CsrBtCml2caDisconnectReq_struct 的调用。
// 名称：FUN_001663f8
// 地址：0x1663f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001663f8(int param_1,uint param_2)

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
LAB_0016642a:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  iVar2 = CsrBtAvStopStreamTimer(param_1,uVar3 & 0xff);
  if (iVar2 != 0) {
    param_1 = param_1 + uVar3 * 0x1bc;
    CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(param_1 + 0x198),0);
    CsrBtCmPutMessageDownstream();
    *(undefined4 *)(param_1 + 400) = 9;
  }
  goto LAB_0016642a;
}
