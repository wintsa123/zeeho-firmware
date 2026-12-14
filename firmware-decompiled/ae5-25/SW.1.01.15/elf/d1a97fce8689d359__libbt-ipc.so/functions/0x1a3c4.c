// 功能：实现 BTSrv_getBondedDevicesNum：查询、读取或获取所需数据；调用 pthread_mutex_lock、pthread_mutex_unlock、is_log_enable、get_log_level、__android_log_print，使用字符串 "goc-ipc"，并访问全局量 DAT_00048fc4，根据条件分支处理。
// 名称：BTSrv_getBondedDevicesNum
// 地址：0x1a3c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_getBondedDevicesNum(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  *param_1 = bt_paired_devices_num;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s size= %d bt_paired_devices_num=%d",
                        "BTSrv_getBondedDevicesNum",*param_1,bt_paired_devices_num);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
