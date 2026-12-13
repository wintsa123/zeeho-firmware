// 功能：功能未能确认；可见对 timer_settime、bw_debug 的调用。
// 名称：h5_start_data_retrans_timer
// 地址：0x1cd8c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 h5_start_data_retrans_timer(void)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;

  if (h5_init_datatrans_flag == 0) {
    local_18.it_interval.tv_sec = 0;
    local_18.it_interval.tv_nsec = 0;
    local_18.it_value.tv_sec = 0;
    local_18.it_value.tv_nsec = 100000000;
    iVar1 = timer_settime(DAT_00048e30,0,&local_18,(itimerspec *)0x0);
    uVar2 = 0;
    if (iVar1 != 0) {
      bw_debug(stdout,"time_settime error!");
      uVar2 = 0xffffffff;
    }
  }
  else {
    local_18.it_interval.tv_sec = 0;
    local_18.it_interval.tv_nsec = 0;
    local_18.it_value.tv_sec = 0;
    local_18.it_value.tv_nsec = 20000000;
    iVar1 = timer_settime(DAT_00048e30,0,&local_18,(itimerspec *)0x0);
    uVar2 = 0;
    if (iVar1 != 0) {
      bw_debug(stdout,"time_settime error!");
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
