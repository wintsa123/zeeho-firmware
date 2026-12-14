// 功能：实现 proc_get_chplan_id_list：查询、读取或获取所需数据；调用 dump_chplan_id_list，返回处理结果。
// 名称：proc_get_chplan_id_list
// 地址：0x8491c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_chplan_id_list(void)

{
  dump_chplan_id_list();
  return 0;
}
