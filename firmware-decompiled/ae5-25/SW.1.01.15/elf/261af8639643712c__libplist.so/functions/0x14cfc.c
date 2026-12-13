// 功能：功能未能确认；可见对 plist_get_data 的调用。
// 名称：plist_get_node_type
// 地址：0x14cfc
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 plist_get_node_type(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || (iVar2 = plist_get_data(), iVar2 == 0)) {
    uVar1 = 10;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0x10);
  }
  return uVar1;
}
