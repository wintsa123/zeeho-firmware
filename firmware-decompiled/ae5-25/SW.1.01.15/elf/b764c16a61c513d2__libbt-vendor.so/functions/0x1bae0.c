// 功能：实现 rtk_set_bt_on：设置、写入或发送数据；调用 FUN_0001b100、pthread_mutex_lock、pthread_mutex_unlock、rtk_vendor_cmd_to_fw，使用字符串 "bt stack is init"，根据条件分支处理。
// 名称：rtk_set_bt_on
// 地址：0x1bae0
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_set_bt_on(int param_1)

{
  undefined1 local_14 [4];

  FUN_0001b100("bt stack is init");
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x34));
  rtk_prof[0xd9] = (undefined1)param_1;
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x34));
  if (param_1 != 0) {
    local_14[0] = 1;
    rtk_vendor_cmd_to_fw(0xfc1b,1,local_14,0);
  }
  return;
}
