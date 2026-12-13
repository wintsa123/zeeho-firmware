// 功能：功能未能确认；可见对 CsrBtSdSdpQueueHandler、CsrBtSdUtilDLAddFromAddrOnly 的调用。
// 名称：CsrBtSdReadServicesReqInqSave
// 地址：0x18d818
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdReadServicesReqInqSave(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 *puVar5;

  iVar1 = __stack_chk_guard;
  puVar5 = (undefined2 *)*param_1;
  iVar3 = CsrBtSdSdpQueueHandler(param_1,*puVar5,puVar5[1],1);
  iVar2 = __stack_chk_guard;
  if (iVar3 == 0) {
    uVar4 = CsrBtSdUtilDLAddFromAddrOnly(param_1,puVar5 + 2);
    CsrBtSdSendReadServicesCfm(param_1,uVar4,1,0xf);
    CsrPmemFree(*(undefined4 *)(puVar5 + 10));
    iVar2 = __stack_chk_guard;
    *(undefined4 *)(puVar5 + 10) = 0;
    if (iVar1 == iVar2) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CsrMessageQueuePush(param_1 + 3,0x11e,*param_1);
    iVar1 = __stack_chk_guard;
    *param_1 = 0;
    if (iVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
