// 功能：功能未能确认；可见对 fsm_16bit_run 的调用。
// 名称：SDS_Disconnect_Confirm
// 地址：0x258128
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDS_Disconnect_Confirm(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(char *)(sdscb + 0x12) == '\x03') {
    fsm_16bit_run(&sds_fsm,sdscb + 0x12,7,0,0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
