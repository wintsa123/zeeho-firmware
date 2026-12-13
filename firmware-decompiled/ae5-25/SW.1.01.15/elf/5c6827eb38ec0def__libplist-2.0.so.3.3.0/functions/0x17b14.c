// 功能：功能未能确认；可见对 plist_get_node_type 的调用。
// 名称：plist_get_data_val
// 地址：0x17b14
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_get_data_val(int param_1,int param_2,int param_3)

{
  int local_1c [2];

  if ((param_1 == 0 || (param_2 == 0 || param_3 == 0)) ||
     (local_1c[0] = plist_get_node_type(), local_1c[0] != 7)) {
    return;
  }
  FUN_00016bf0(param_1,local_1c,param_2,param_3);
  return;
}
