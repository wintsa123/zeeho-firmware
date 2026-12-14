// 功能：实现 ENGINE_set_RAND：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：ENGINE_set_RAND
// 地址：0xff6d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_RAND(ENGINE *e,RAND_METHOD *rand_meth)

{
  *(RAND_METHOD **)(e + 0x18) = rand_meth;
  return 1;
}
