// 功能：功能未能确认；可见对 L2CA_DataWriteReqEx、timer_start 的调用。
// 名称：sdc_fn_datawrite_cfm
// 地址：0x2563f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdc_fn_datawrite_cfm(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  bVar1 = DAT_0047f32c != 0;
  if (bVar1) {
    L2CA_DataWriteReqEx((undefined2)DAT_0047f328,DAT_0047f330,DAT_0047f32c,0);
    DAT_0047f32c = 0;
    timer_start(&DAT_0047f318,30000000,&DAT_00255775,0,0);
  }
  DAT_0047f332 = bVar1;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
