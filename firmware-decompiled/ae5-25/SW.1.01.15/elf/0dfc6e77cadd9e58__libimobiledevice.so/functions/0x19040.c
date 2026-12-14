// 功能：实现 plist_print_to_stream：输出日志或调试信息；调用 plist_get_node_type、FUN_00018c18、FUN_00018b5c、FUN_000188f0，根据条件分支处理。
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
