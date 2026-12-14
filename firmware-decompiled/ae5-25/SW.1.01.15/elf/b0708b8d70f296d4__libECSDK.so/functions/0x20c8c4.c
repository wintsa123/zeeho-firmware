// 功能：实现 ENGINE_set_ciphers：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：ENGINE_set_ciphers
// 地址：0x20c8c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_ciphers(ENGINE *e,ENGINE_CIPHERS_PTR f)

{
  *(ENGINE_CIPHERS_PTR *)(e + 0x24) = f;
  return 1;
}
