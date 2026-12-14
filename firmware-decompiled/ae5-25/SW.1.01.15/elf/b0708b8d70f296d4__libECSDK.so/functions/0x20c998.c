// 功能：实现 ENGINE_get_digests：查询、读取或获取所需数据；返回处理结果。
// 名称：ENGINE_get_digests
// 地址：0x20c998
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ENGINE_DIGESTS_PTR ENGINE_get_digests(ENGINE *e)

{
  return *(ENGINE_DIGESTS_PTR *)(e + 0x28);
}
