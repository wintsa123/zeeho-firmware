// 功能：实现 _dpk_dbg_report_read_8733b：查询、读取或获取所需数据；调用 odm_write_1byte、odm_get_bb_reg。
// 名称：_dpk_dbg_report_read_8733b
// 地址：0x10975c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dpk_dbg_report_read_8733b(undefined4 param_1,undefined4 param_2)

{
  odm_write_1byte(param_1,0x1bd6,param_2);
  odm_get_bb_reg(param_1,0x1bfc,0xffffffff);
  return;
}
