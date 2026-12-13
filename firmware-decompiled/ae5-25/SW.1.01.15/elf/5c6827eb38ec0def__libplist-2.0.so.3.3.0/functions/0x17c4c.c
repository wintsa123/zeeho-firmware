// 功能：功能未能确认；函数体调用了 FUN_00016d64。
// 名称：plist_compare_node_value
// 地址：0x17c4c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined1 plist_compare_node_value(int param_1,int param_2)

{
  undefined1 uVar1;

  if (param_2 == 0 || param_1 == 0) {
    return 0;
  }
  uVar1 = FUN_00016d64();
  return uVar1;
}
