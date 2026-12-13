// 功能：功能未能确认；可见对 fsm_16bit_run 的调用。
// 名称：SDC_Close_Search_Request
// 地址：0x255ff8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDC_Close_Search_Request(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((DAT_0047f339 != '\0') && (DAT_0047f33c != '\0')) {
    DAT_0047f33c = DAT_0047f33c + -1;
    if (DAT_0047f33c == '\0') {
      fsm_16bit_run(&sdc_fsm,&DAT_0047f333,6,0,0);
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
