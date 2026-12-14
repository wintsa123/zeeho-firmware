// 功能：实现 wiphy_regulatory_deregister：处理相关业务逻辑；调用 call_rcu_sched、wiphy_idx_to_wiphy，根据条件分支处理，读写参数对象字段。
// 名称：wiphy_regulatory_deregister
// 地址：0x15bd0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void wiphy_regulatory_deregister
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = _LANCHOR0;
  if (*(int *)(param_1 + 0xd4) != 0) {
    call_rcu_sched(*(int *)(param_1 + 0xd4),0,param_3,&_LANCHOR0,param_4);
  }
  *(undefined4 *)(param_1 + 0xd4) = 0;
  if ((iVar1 == 0) ||
     (iVar2 = wiphy_idx_to_wiphy(*(undefined4 *)(iVar1 + 8)), iVar2 == 0 || param_1 != iVar2)) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 8) = 0xffffffff;
  return;
}
