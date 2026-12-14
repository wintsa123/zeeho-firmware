// 功能：实现 BTSrv_getDeviceState：查询、读取或获取所需数据；调用 BTAddr_t_to_str、is_log_enable、get_log_level、__android_log_print、pthread_mutex_lock，使用字符串 "goc-ipc"，并访问全局量 DAT_00048fc4，根据条件分支处理。
// 名称：BTSrv_getDeviceState
// 地址：0x1a5cc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_getDeviceState(BTAddr_ *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar4;
  int iVar3;
  undefined1 *__s2;
  char acStack_3c [16];
  int local_2c;

  local_2c = __stack_chk_guard;
  BTAddr_t_to_str(param_1,acStack_3c);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s ,pstBtAddr:%s","BTSrv_getDeviceState",acStack_3c);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  iVar1 = bt_paired_devices_num;
  __s2 = paired_devices;
  iVar4 = 0;
  do {
    __s2 = __s2 + 0x2c8;
    iVar3 = iVar4 + 1;
    if (iVar1 < iVar4) goto LAB_0001a62e;
    iVar2 = memcmp(param_1,__s2,6);
    iVar4 = iVar3;
  } while (iVar2 != 0);
  if (*(int *)(paired_devices + iVar3 * 0x2c8 + 0x28) < 2) {
    *param_2 = 0;
  }
  else {
    iVar1 = *(int *)(paired_devices + iVar3 * 0x2c8 + 0x2c);
    if (iVar1 != 2) {
      iVar1 = 1;
    }
    *param_2 = iVar1;
  }
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    iVar3 = iVar3 * 0x2c8;
    __android_log_print(4,"goc-ipc","%s bonded state=%d connect state=%d,name:%s",
                        "BTSrv_getDeviceState",*(undefined4 *)(paired_devices + iVar3 + 0x28),
                        *(undefined4 *)(paired_devices + iVar3 + 0x2c),iVar3 + 0x4d3b6);
  }
LAB_0001a62e:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
