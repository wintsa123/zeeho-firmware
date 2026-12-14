// 功能：实现 EC_KEY_set_enc_flags：设置、写入或发送数据；读写参数对象字段。
// 名称：EC_KEY_set_enc_flags
// 地址：0x1c8d3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_KEY_set_enc_flags(EC_KEY *eckey,uint flags)

{
  *(uint *)(eckey + 0x10) = flags;
  return;
}
