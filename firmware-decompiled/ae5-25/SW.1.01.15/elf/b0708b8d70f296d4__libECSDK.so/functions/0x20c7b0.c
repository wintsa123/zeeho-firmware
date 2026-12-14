// 功能：实现 ENGINE_set_ECDSA：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：ENGINE_set_ECDSA
// 地址：0x20c7b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_ECDSA(ENGINE *e,ECDSA_METHOD *ecdsa_meth)

{
  *(ECDSA_METHOD **)(e + 0x18) = ecdsa_meth;
  return 1;
}
