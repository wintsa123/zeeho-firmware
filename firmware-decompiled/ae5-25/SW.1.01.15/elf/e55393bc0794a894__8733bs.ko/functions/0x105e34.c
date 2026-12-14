// 功能：实现 _halrf_tssi_rf_setting_8733b：处理相关业务逻辑；调用 odm_set_rf_reg。
// 名称：_halrf_tssi_rf_setting_8733b
// 地址：0x105e34
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halrf_tssi_rf_setting_8733b(undefined4 param_1)

{
  odm_set_rf_reg(param_1,0,0x7f,0x100,1);
  odm_set_rf_reg(param_1,0,0x55,0x80,1);
  odm_set_rf_reg(param_1,1,0x7f,0x100,1);
  odm_set_rf_reg(param_1,1,0x55,0x80,1);
  return;
}
