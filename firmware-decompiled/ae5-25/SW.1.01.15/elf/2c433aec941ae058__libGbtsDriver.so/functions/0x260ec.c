// 功能：更新 rx_data。
// 名称：update_rx_data
// 地址：0x260ec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void update_rx_data(void *param_1,size_t param_2)

{
  size_t __n;

  log_uart(param_1,param_2,1);
  if (8999 < DAT_001362c8) {
    DAT_001362c8 = 0;
  }
  __n = 9000 - DAT_001362c8;
  if (__n < param_2) {
    memcpy(&DAT_001362cc + DAT_001362c8,param_1,__n);
    memcpy(&DAT_001362cc,(void *)((int)param_1 + __n),param_2 - __n);
    DAT_001362c8 = param_2 - __n;
  }
  else {
    memcpy(&DAT_001362cc + DAT_001362c8,param_1,param_2);
    DAT_001362c8 = DAT_001362c8 + param_2;
    if (8999 < DAT_001362c8) {
      DAT_001362c8 = 0;
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001336a0);
  DAT_00135ec0 = param_2 + DAT_00135ec0;
  if (8999 < DAT_00135ec0) {
    DAT_00131320 = DAT_00131320 & 0xfffe;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001336a0);
  if (DAT_001362c4 == '\0') {
    (**(code **)(g_profile_func + 0x70))(DAT_0013132c);
  }
  return;
}
