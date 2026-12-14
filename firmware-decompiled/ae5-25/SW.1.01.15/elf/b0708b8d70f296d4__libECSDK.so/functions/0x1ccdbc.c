// 功能：实现 ENGINE_set_flags：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：ENGINE_set_flags
// 地址：0x1ccdbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_flags(ENGINE *e,int flags)

{
  *(int *)(e + 0x54) = flags;
  return 1;
}
