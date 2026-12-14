// 功能：实现 CsrBtScPairingFailedCleanupDeviceReset：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、memset、CsrSchedMessagePut、CsrBtScDbRemove、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScPairingFailedCleanupDeviceReset
// 地址：0x1863f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScPairingFailedCleanupDeviceReset(int param_1)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  if ((*(char *)(param_1 + 4) == '\x02' || *(char *)(param_1 + 4) == '\b') ||
     (*(char *)(param_1 + 0x86) != '\0')) {
    __s = (void *)CsrPmemAlloc(0x24);
    puVar2 = memset(__s,0,0x24);
    *puVar2 = 0x11;
    uVar4 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(puVar2 + 4) = uVar4;
    *(undefined4 *)(puVar2 + 8) = 2;
    uVar3 = 0;
    if (*(char *)(param_1 + 0x14c) != '\0') {
      uVar3 = *(undefined1 *)(param_1 + 0x50);
    }
    *(undefined1 *)(puVar2 + 10) = uVar3;
    CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar2);
    CsrBtScDbRemove((undefined4 *)(param_1 + 0x48));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtScResetInstData(param_1);
  return;
}
