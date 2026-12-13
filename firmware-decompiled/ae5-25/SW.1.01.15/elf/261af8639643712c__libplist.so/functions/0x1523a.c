// 功能：功能未能确认；可见对 plist_get_node_type 的调用。
// 名称：plist_get_string_val
// 地址：0x1523a
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_get_string_val(undefined4 param_1,undefined4 param_2)

{
  int local_1c;
  undefined8 local_18;

  local_1c = plist_get_node_type();
  local_18 = 0;
  if (local_1c == 3) {
    FUN_00014a1e(param_1,&local_1c,param_2,&local_18);
  }
  return;
}
