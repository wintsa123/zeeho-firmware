// 功能：实现 _dpk_thermal_read_8733b：查询、读取或获取所需数据；调用 odm_set_rf_reg、ODM_delay_us、odm_get_rf_reg，返回处理结果。
// 名称：_dpk_thermal_read_8733b
// 地址：0x1082d0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 _dpk_thermal_read_8733b(undefined4 param_1)

{
  undefined1 uVar1;

  odm_set_rf_reg(param_1,0,0x42,0x80000,1);
  odm_set_rf_reg(param_1,0,0x42,0x80000,0);
  odm_set_rf_reg(param_1,0,0x42,0x80000,1);
  ODM_delay_us(0xf);
  uVar1 = odm_get_rf_reg(param_1,0,0x42,0x7e);
  return uVar1;
}
