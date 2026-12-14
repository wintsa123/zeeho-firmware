// 功能：实现 DSA_meth_set_keygen：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：DSA_meth_set_keygen
// 地址：0xafbe4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DSA_meth_set_keygen(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return 1;
}
