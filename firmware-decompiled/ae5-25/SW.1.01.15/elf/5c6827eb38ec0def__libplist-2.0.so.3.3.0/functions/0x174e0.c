// 功能：功能未能确认；可见对 plist_get_node_type 的调用。
// 名称：plist_dict_get_size
// 地址：0x174e0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

uint plist_dict_get_size(int param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = plist_get_node_type();
  if (iVar1 == 5) {
    uVar2 = FUN_00018308(param_1);
    return uVar2 >> 1;
  }
  return 0;
}
