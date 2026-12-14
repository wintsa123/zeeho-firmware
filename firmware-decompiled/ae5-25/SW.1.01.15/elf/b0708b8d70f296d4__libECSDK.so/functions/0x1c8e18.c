// 功能：实现 EC_KEY_set_flags：设置、写入或发送数据；读写参数对象字段。
// 名称：EC_KEY_set_flags
// 地址：0x1c8e18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_KEY_set_flags(EC_KEY *key,int flags)

{
  *(uint *)(key + 0x1c) = flags | *(uint *)(key + 0x1c);
  return;
}
