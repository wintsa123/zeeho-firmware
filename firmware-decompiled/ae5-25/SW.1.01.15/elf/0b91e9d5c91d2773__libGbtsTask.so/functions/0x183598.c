// 功能：实现 CsrBtScDmSmAuthenticateCfmAuthenticateS：处理相关业务逻辑；调用 CsrBtScNotifyUpperBondIndSimple、CsrPmemAlloc、CsrSchedMessagePut、CsrBtScPairingFailedCleanupDeviceReset、CsrBtScPairingSuccessUpdateDeviceReset，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmSmAuthenticateCfmAuthenticateS
// 地址：0x183598
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmAuthenticateCfmAuthenticateS(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  bVar4 = *(char *)(*(int *)(param_1 + 0x10) + 0xc) == '\0';
  if ((bVar4) || (*(char *)(param_1 + 0x43) == '\0')) {
    CsrBtScNotifyUpperBondIndSimple(param_1,*param_1,1,*(undefined1 *)((int)param_1 + 0x87),0);
    puVar2 = (undefined2 *)CsrPmemAlloc(0x14);
    *puVar2 = 0x800a;
    uVar3 = *(undefined4 *)(param_1 + 0x26);
    *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(puVar2 + 4) = uVar3;
    puVar2[6] = (ushort)bVar4;
    puVar2[7] = 0x21;
    *(undefined1 *)(puVar2 + 8) = *(undefined1 *)(param_1 + 0x28);
    CsrSchedMessagePut(*param_1,0x102,puVar2);
    if (iVar1 == __stack_chk_guard) {
      CsrBtScPairingFailedCleanupDeviceReset(param_1);
      return;
    }
  }
  else {
    CsrBtScNotifyUpperBondIndSimple(param_1,*param_1,0,0,*(undefined1 *)(param_1 + 0x42));
    puVar2 = (undefined2 *)CsrPmemAlloc(0x14);
    *puVar2 = 0x800a;
    uVar3 = *(undefined4 *)(param_1 + 0x26);
    *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(puVar2 + 4) = uVar3;
    puVar2[6] = 0;
    puVar2[7] = 0x21;
    *(undefined1 *)(puVar2 + 8) = *(undefined1 *)(param_1 + 0x28);
    CsrSchedMessagePut(*param_1,0x102,puVar2);
    if (iVar1 == __stack_chk_guard) {
      CsrBtScPairingSuccessUpdateDeviceReset(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
