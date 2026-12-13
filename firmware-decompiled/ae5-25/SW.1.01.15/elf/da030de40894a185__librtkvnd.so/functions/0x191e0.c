// 功能：功能未能确认；可见对 bw_debug、write 的调用。
// 名称：FUN_000191e0
// 地址：0x191e0
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

uint FUN_000191e0(int param_1,int param_2,size_t param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;

  if (param_2 == 0 || param_3 == 0) {
    bw_debug(stdout,"%s data 0x%x length 0x%x.","h5_int_transmit_data_cb",param_2,param_3);
    return 0;
  }
  uVar5 = 0;
  if (param_1 == 5) {
    pthread_mutex_lock((pthread_mutex_t *)write_mutex);
    do {
      if (DAT_000470e8 == '\0') break;
      uVar2 = write(DAT_00046f70,(void *)(param_2 + uVar5),param_3);
      uVar1 = stdout;
      if (uVar2 == 0xffffffff) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        bw_debug(uVar1,"In %s, error writing to the uart serial port: %s","h5_int_transmit_data_cb",
                 pcVar4);
        pthread_mutex_unlock((pthread_mutex_t *)write_mutex);
        return uVar5;
      }
      if (uVar2 == 0) {
        bw_debug(stdout,"%s, ret %zd","h5_int_transmit_data_cb",0);
        pthread_mutex_unlock((pthread_mutex_t *)write_mutex);
        return uVar5;
      }
      param_3 = param_3 - uVar2 & 0xffff;
      uVar5 = uVar5 + (uVar2 & 0xffff) & 0xffff;
    } while (param_3 != 0);
    pthread_mutex_unlock((pthread_mutex_t *)write_mutex);
  }
  else {
    bw_debug(stdout,"%s invalid data type: %d","h5_int_transmit_data_cb",param_1);
  }
  return uVar5;
}
