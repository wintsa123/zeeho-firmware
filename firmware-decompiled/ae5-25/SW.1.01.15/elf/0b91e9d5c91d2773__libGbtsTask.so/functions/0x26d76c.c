// 功能：功能未能确认；可见对 CsrPmemAlloc、CH_DataSendQueued 的调用。
// 名称：CH_DataTxSignalCallback
// 地址：0x26d76c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_DataTxSignalCallback(int param_1)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined4 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x10) != '\0') {
    return;
  }
  __s = (void *)CsrPmemAlloc(0x2c);
  puVar3 = memset(__s,0,0x2c);
  iVar2 = __stack_chk_guard;
  uVar4 = *(undefined4 *)(param_1 + 0x38);
  puVar3[1] = 1;
  *puVar3 = uVar4;
  *(undefined4 **)(param_1 + 0x38) = puVar3;
  *(undefined1 *)(param_1 + 0x10) = 1;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CH_DataSendQueued(param_1,param_1 + 0x34,0,0);
  return;
}
