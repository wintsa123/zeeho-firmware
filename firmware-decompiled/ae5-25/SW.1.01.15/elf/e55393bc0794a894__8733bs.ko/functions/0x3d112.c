// 功能：实现 rtw_mi_buddy_check_mlmeinfo_state：检查条件或比较数据并返回判断结果；调用 FUN_0003c118。
// 名称：rtw_mi_buddy_check_mlmeinfo_state
// 地址：0x3d112
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_buddy_check_mlmeinfo_state(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c [2];

  local_c[0] = param_2;
  FUN_0003c118(param_1,1,local_c,_rtw_mi_check_mlmeinfo_state);
  return;
}
