// 功能：功能未能确认；可见对 returnAclConnectionElement、CsrBtCmDmLocalQueueHandler 的调用。
// 名称：CsrBtCmDmSmEncryptCfmHandler
// 地址：0x19d0d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSmEncryptCfmHandler(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  int local_1c;

  iVar1 = *param_1;
  uVar2 = 0x1f;
  local_1c = __stack_chk_guard;
  if (*(char *)(iVar1 + 0xc) != '\0') {
    returnAclConnectionElement
              (param_1,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),&local_20);
    if (local_20 != 0) {
      *(undefined2 *)(local_20 + 0x70) = *(undefined2 *)(iVar1 + 0xe);
    }
    uVar2 = 0;
  }
  *(short *)(iVar1 + 2) = (short)param_1[4];
  CsrBtCmDmLocalQueueHandler();
  CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4,*param_1);
  iVar1 = __stack_chk_guard;
  *param_1 = 0;
  if (local_1c != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
