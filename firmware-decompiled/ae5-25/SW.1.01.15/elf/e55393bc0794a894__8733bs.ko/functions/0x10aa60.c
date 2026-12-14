// 功能：实现 _dpk_path_select_8733b：查询、读取或获取所需数据；调用 odm_set_bb_reg、_dpk_calibrate_8733b、_dpk_on_8733b、_iqk_fill_iqk_xy_8733b，根据条件分支处理，读写参数对象字段。
// 名称：_dpk_path_select_8733b
// 地址：0x10aa60
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dpk_path_select_8733b(int param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(param_1 + 0x5e0d);
  odm_set_bb_reg(param_1,0x1884,0x100000,bVar1);
  _dpk_calibrate_8733b(param_1,bVar1);
  _dpk_on_8733b(param_1,bVar1);
  _iqk_fill_iqk_xy_8733b(param_1,bVar1);
  if ((*(char *)(param_1 + 0x5df5) == '\0') &&
     ((9 < *(byte *)(param_1 + 0x65) || ((0x217U >> (uint)*(byte *)(param_1 + 0x65) & 1) == 0)))) {
    bVar1 = (bVar1 ^ 1) & 1;
    odm_set_bb_reg(param_1,0x1884,0x100000,bVar1);
    _dpk_calibrate_8733b(param_1,bVar1);
    _dpk_on_8733b(param_1,bVar1);
    _iqk_fill_iqk_xy_8733b(param_1,bVar1);
  }
  return;
}
