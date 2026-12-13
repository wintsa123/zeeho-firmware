// 功能：功能未能确认；可见对 CsrBtAvStopStreamTimer、CsrBtCml2caConnectReq_struct 的调用。
// 名称：FUN_0016678c
// 地址：0x16678c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0016678c(int param_1,uint param_2)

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
LAB_001667c6:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  iVar2 = CsrBtAvStopStreamTimer(param_1,uVar3 & 0xff);
  if (iVar2 != 0) {
    iVar2 = param_2 * 0x38 + param_1;
    CsrBtCml2caConnectReq_struct
              (CSR_BT_AV_IFACEQUEUE,*(undefined4 *)(iVar2 + 0x6f0),*(undefined4 *)(iVar2 + 0x6f4),
               0x19,0x19,0x3fd,*(undefined2 *)(param_1 + 0x78c),0,1);
    CsrBtCmPutMessageDownstream();
    *(undefined4 *)(param_1 + uVar3 * 0x1bc + 400) = 3;
  }
  goto LAB_001667c6;
}
