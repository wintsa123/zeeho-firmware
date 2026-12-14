// 功能：实现 ENGINE_set_RAND：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：ENGINE_set_RAND
// 地址：0x1cde14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_RAND(ENGINE *e,RAND_METHOD *rand_meth)

{
  *(RAND_METHOD **)(e + 0x1c) = rand_meth;
  return 1;
}
