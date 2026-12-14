// 功能：实现 rtw_mi_buddy_set_scan_deny：解析输入并执行相应处理流程；调用 FUN_0003c118。
// 名称：rtw_mi_buddy_set_scan_deny
// 地址：0x3d04a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_buddy_set_scan_deny(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c [2];

  local_c[0] = param_2;
  FUN_0003c118(param_1,1,local_c,_rtw_mi_set_scan_deny);
  return;
}
