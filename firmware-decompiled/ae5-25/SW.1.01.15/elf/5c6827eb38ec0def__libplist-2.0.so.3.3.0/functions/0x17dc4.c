// 功能：功能未能确认；可见对 plist_get_node_type、plist_get_uint_val 的调用。
// 名称：plist_uint_val_compare
// 地址：0x17dc4
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 plist_uint_val_compare(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  bool bVar2;
  undefined8 local_20;

  if ((param_1 != 0) && (iVar1 = plist_get_node_type(), iVar1 == 1)) {
    local_20 = 0;
    plist_get_uint_val(param_1,&local_20);
    bVar2 = param_4 <= local_20._4_4_;
    if (local_20._4_4_ == param_4) {
      bVar2 = param_3 <= (uint)local_20;
    }
    if (local_20._4_4_ == param_4 && (uint)local_20 == param_3) {
      return 0;
    }
    if (bVar2) {
      return 1;
    }
  }
  return 0xffffffff;
}
