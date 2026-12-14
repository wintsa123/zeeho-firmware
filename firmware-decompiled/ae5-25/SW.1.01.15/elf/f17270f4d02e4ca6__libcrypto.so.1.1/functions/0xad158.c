// 功能：实现 DH_meth_set_generate_key：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：DH_meth_set_generate_key
// 地址：0xad158
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DH_meth_set_generate_key(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return 1;
}
