// 功能：实现 cfg80211_update_iface_num：设置、写入或发送数据；调用 rtnl_is_locked、printk、dump_stack，使用字符串 "net/wireless/core.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_update_iface_num
// 地址：0x1143c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_update_iface_num(int param_1,int param_2,int param_3)

{
  int iVar1;
  int extraout_r2;
  int iVar2;
  int extraout_r2_00;

  iVar1 = rtnl_is_locked();
  iVar2 = extraout_r2;
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0x3d0);
    dump_stack();
    iVar2 = extraout_r2_00;
  }
  if (param_2 == 6) {
    iVar2 = *(int *)(param_1 + 0x74);
  }
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + param_3;
  if (param_2 == 6) {
    *(int *)(param_1 + 0x74) = iVar2 + param_3;
  }
  return;
}
