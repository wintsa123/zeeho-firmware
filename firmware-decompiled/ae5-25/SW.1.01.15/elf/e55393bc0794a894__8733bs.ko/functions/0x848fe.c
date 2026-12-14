// 功能：实现 proc_get_chplan_ver：查询、读取或获取所需数据；调用 dump_chplan_ver，返回处理结果。
// 名称：proc_get_chplan_ver
// 地址：0x848fe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_chplan_ver(void)

{
  dump_chplan_ver();
  return 0;
}
