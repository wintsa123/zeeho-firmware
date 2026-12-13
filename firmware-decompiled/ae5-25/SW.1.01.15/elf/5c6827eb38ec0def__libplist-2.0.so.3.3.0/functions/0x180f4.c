// 功能：功能未能确认；可见对 plist_get_node_type、memcmp 的调用。
// 名称：plist_data_val_compare_with_size
// 地址：0x180f4
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

int plist_data_val_compare_with_size(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    return -1;
  }
  iVar1 = plist_get_node_type();
  if ((iVar1 == 7) &&
     (puVar2 = *(undefined4 **)(param_1 + 0xc), puVar2[3] != 0 || param_3 <= (uint)puVar2[2])) {
    iVar1 = memcmp((void *)*puVar2,param_2,param_3);
    return iVar1;
  }
  return -1;
}
