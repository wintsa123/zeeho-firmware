// 功能：实现 FT_Reference_Library：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：FT_Reference_Library
// 地址：0x198c0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Reference_Library(int param_1)

{
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  return 0;
}
