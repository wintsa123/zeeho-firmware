// 功能：实现 ENGINE_get_flags：查询、读取或获取所需数据；返回处理结果。
// 名称：ENGINE_get_flags
// 地址：0x1ccde4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_get_flags(ENGINE *e)

{
  return *(int *)(e + 0x54);
}
