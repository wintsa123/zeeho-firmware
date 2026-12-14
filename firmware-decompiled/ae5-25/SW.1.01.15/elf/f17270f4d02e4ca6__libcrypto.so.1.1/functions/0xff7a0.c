// 功能：实现 ENGINE_set_RSA：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：ENGINE_set_RSA
// 地址：0xff7a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_RSA(ENGINE *e,RSA_METHOD *rsa_meth)

{
  *(RSA_METHOD **)(e + 8) = rsa_meth;
  return 1;
}
