// 功能：实现 phydm_set_power_trim_offset_8710c：设置、写入或发送数据；调用 odm_set_rf_reg，读写参数对象字段。
// 名称：phydm_set_power_trim_offset_8710c
// 地址：0xf4900
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_set_power_trim_offset_8710c(int param_1)

{
  odm_set_rf_reg(param_1,0,0xef,0x40000,1);
  odm_set_rf_reg(param_1,0,0x33,0xfffff,0);
  odm_set_rf_reg(param_1,0,0x3f,0x3f,(int)*(char *)(param_1 + 0x3fab));
  odm_set_rf_reg(param_1,0,0x33,0xfffff,1);
  odm_set_rf_reg(param_1,0,0x3f,0x3f,(int)*(char *)(param_1 + 0x3faf));
  odm_set_rf_reg(param_1,0,0x33,0xfffff,2);
  odm_set_rf_reg(param_1,0,0x3f,0x3f,(int)*(char *)(param_1 + 0x3fb3));
  odm_set_rf_reg(param_1,0,0xef,0x40000,0);
  return;
}
