// 功能：实现 nl_get_psched_hz：查询、读取或获取所需数据；调用 FUN_0001ead8，操作全局量 DAT_0003539c，返回处理结果。
// 名称：nl_get_psched_hz
// 地址：0x1f37c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_get_psched_hz(void)

{
  FUN_0001ead8();
  return DAT_0003539c;
}
