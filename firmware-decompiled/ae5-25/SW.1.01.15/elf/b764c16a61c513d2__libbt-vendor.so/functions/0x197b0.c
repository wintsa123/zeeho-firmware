// 功能：功能未能确认；可见对 timer_settime 的调用。
// 名称：h5_start_data_retrans_timer
// 地址：0x197b0
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int h5_start_data_retrans_timer(void)

{
  int iVar1;
  itimerspec local_18;

  if (h5_init_datatrans_flag == 0) {
    local_18.it_value.tv_sec = 0;
    local_18.it_value.tv_nsec = 100000000;
  }
  else {
    local_18.it_value.tv_sec = 0;
    local_18.it_value.tv_nsec = 20000000;
  }
  local_18.it_interval.tv_sec = 0;
  local_18.it_interval.tv_nsec = 0;
  iVar1 = timer_settime(DAT_0003d2d0,0,&local_18,(itimerspec *)0x0);
  return -(uint)(iVar1 != 0);
}
