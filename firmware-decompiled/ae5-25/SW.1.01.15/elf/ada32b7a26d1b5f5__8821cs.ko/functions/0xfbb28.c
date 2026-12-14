// 功能：实现 _iqk_set_gnt_bt_low：设置、写入或发送数据；调用 _iqk_indirect_write_reg。
// 名称：_iqk_set_gnt_bt_low
// 地址：0xfbb28
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_set_gnt_bt_low(undefined4 param_1)

{
  _iqk_indirect_write_reg(param_1,0x38,0xc000,1);
  _iqk_indirect_write_reg(param_1,0x38,0xc00,1);
  return;
}
