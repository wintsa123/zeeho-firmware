// 功能：功能未能确认；可见对 plist_get_node_type、strstr 的调用。
// 名称：plist_string_val_contains
// 地址：0x17ff8
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

bool plist_string_val_contains(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;

  if (param_1 == 0) {
    return false;
  }
  iVar1 = plist_get_node_type();
  if (iVar1 == 3) {
    pcVar2 = strstr((char *)**(undefined4 **)(param_1 + 0xc),param_2);
    return pcVar2 != (char *)0x0;
  }
  return false;
}
