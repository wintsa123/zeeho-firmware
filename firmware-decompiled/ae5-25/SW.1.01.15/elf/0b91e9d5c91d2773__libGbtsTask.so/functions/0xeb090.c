// 功能：读取 obd_addr。
// 名称：read_obd_addr
// 地址：0xeb090
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void read_obd_addr(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
  iVar2 = config_read("obdaddr",param_1,0x18);
  if (iVar2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"get_last_obd_addr_from_config,error,n=%d",0);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
    uVar3 = 0;
  }
  else {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
    uVar3 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
