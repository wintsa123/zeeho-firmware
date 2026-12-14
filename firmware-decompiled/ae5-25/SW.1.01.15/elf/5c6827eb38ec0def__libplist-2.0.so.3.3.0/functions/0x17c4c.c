// 功能：实现 plist_compare_node_value：检查条件或比较数据并返回判断结果；调用 FUN_00016d64，根据条件分支处理，返回处理结果。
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
