// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_0001f620、pthread_mutex_lock、find_connection_by_handle、bw_debug、update_profile_connection，使用字符串 "rtk_delete_le_profile, handle is %x, profile_…"，根据条件分支处理。
// 名称：FUN_00020adc
// 地址：0x20adc
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void FUN_00020adc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar2 = param_2;
  uVar3 = param_3;
  FUN_0001f620("rtk_delete_le_profile, handle is %x, profile_map is %x");
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
  iVar1 = find_connection_by_handle(rtk_prof,param_2);
  if (iVar1 == 0) {
    bw_debug(stdout,"rtk_delete_le_profile, hci_conn not exist with handle %x",param_2,&stdout,uVar2
             ,uVar3);
  }
  else {
    if ((param_3 & 3) != 0) {
      update_profile_connection(iVar1,5,0);
    }
    if ((int)(param_3 << 0x1d) < 0) {
      update_profile_connection(iVar1,6,0);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
  return;
}
