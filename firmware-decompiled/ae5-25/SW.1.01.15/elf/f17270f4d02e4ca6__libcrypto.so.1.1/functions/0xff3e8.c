// 功能：实现 ENGINE_set_DSA：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：ENGINE_set_DSA
// 地址：0xff3e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_DSA(ENGINE *e,DSA_METHOD *dsa_meth)

{
  *(DSA_METHOD **)(e + 0xc) = dsa_meth;
  return 1;
}
