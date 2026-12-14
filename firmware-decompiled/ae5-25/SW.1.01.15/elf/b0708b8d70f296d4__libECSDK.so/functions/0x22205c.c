// 功能：实现 ENGINE_set_ECDH：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：ENGINE_set_ECDH
// 地址：0x22205c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_ECDH(ENGINE *e,ECDH_METHOD *ecdh_meth)

{
  *(ECDH_METHOD **)(e + 0x14) = ecdh_meth;
  return 1;
}
