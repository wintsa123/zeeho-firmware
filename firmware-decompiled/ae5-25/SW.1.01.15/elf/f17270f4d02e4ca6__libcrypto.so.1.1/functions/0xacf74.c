// 功能：实现 DH_set_length：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。
// 名称：DH_set_length
// 地址：0xacf74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DH_set_length(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return 1;
}
