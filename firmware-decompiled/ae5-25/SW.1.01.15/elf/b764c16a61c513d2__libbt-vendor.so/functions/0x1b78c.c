// 功能：添加 connection_to_hash。
// 名称：add_connection_to_hash
// 地址：0x1b78c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void add_connection_to_hash(undefined4 param_1,undefined4 param_2)

{
  ListAddToTail(param_2,param_1);
  return;
}
