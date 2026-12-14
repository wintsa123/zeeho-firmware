// 功能：实现 CsrBtScDmSmPinRequestIndAppRemoteBondingS：处理相关业务逻辑；调用 CsrBtScStartPairingWatchdog、CsrBtScBondReqCancelHandler、CsrPmemAlloc、CsrUtf8StrDup、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmSmPinRequestIndAppRemoteBondingS
// 地址：0x184f84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmPinRequestIndAppRemoteBondingS(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;

  *(undefined1 *)(param_1 + 0x143) = 4;
  *(undefined1 *)(param_1 + 0x144) = 1;
  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x20);
  CsrBtScStartPairingWatchdog();
  *(undefined1 *)(param_1 + 0x85) = 0;
  CsrBtScBondReqCancelHandler(param_1,*(undefined2 *)(param_1 + 2),0);
  *(undefined1 *)(param_1 + 0x111) = 0;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
  uVar4 = *(undefined4 *)(param_1 + 0x44);
  *puVar3 = 0x8000;
  *(undefined4 *)(puVar3 + 2) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(puVar3 + 6) = uVar4;
  uVar4 = CsrUtf8StrDup(param_1 + 0x51);
  *(undefined4 *)(puVar3 + 8) = uVar4;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 10) = *(undefined1 *)(param_1 + 0x88);
  *(undefined1 *)((int)puVar3 + 0x15) = *(undefined1 *)(iVar5 + 0x14);
  *(undefined1 *)(puVar3 + 0xb) = *(undefined1 *)(param_1 + 0x50);
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 2),0x102,puVar3);
  return;
}
