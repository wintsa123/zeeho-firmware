// 功能：功能未能确认；可见对 plist_get_node_type、strncmp 的调用。
// 名称：plist_string_val_compare_with_size
// 地址：0x17fc8
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

int plist_string_val_compare_with_size(int param_1,char *param_2,size_t param_3)

{
  int iVar1;

  if (param_1 == 0) {
    return -1;
  }
  iVar1 = plist_get_node_type();
  if (iVar1 == 3) {
    iVar1 = strncmp((char *)**(undefined4 **)(param_1 + 0xc),param_2,param_3);
    return iVar1;
  }
  return -1;
}
