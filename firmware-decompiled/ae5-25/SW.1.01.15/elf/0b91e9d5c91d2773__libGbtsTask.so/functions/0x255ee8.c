// 功能：功能未能确认；可见对 fsm_16bit_run 的调用。
// 名称：SDC_Terminate_Primative_Request
// 地址：0x255ee8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDC_Terminate_Primative_Request(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((DAT_0047f2ec != '\0') && (DAT_0047f33a == *(short *)(param_1 + 2))) {
    fsm_16bit_run(&sdc_fsm,&DAT_0047f333,8,0,0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
