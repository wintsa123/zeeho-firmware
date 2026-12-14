// 功能：把连接字段 param_2 对应标志置 1 并返回成功
// 名称：FUN_004ab6fc
// 地址：0x4ab6fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ab6fc(int param_1,int param_2)

{
  *(undefined1 *)(param_2 + param_1 + 0x24) = 1;
  return 0;
}
