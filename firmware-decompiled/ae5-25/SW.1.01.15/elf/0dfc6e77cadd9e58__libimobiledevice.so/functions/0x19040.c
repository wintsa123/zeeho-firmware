// 功能：功能未能确认；可见对 plist_get_node_type 的调用。
// 名称：plist_print_to_stream
// 地址：0x19040
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void plist_print_to_stream(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    uStack_10 = param_3;
    iVar1 = plist_get_node_type();
    if (iVar1 == 4) {
      FUN_00018c18(param_1,&local_14,param_2);
    }
    else if (iVar1 == 5) {
      FUN_00018b5c();
    }
    else {
      FUN_000188f0(param_1);
    }
  }
  return;
}
