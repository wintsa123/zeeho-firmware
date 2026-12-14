// 功能：实现 phydm_do_new_kfree：初始化、分配或创建对象并建立所需关联；调用 phydm_get_set_thermal_trim_offset_8822c、phydm_get_set_power_trim_offset_8822c、phydm_get_set_pa_bias_offset_8822c、phydm_get_tssi_trim_offset_8822c、phydm_get_set_thermal_trim_offset_8812f，根据条件分支处理，读写参数对象字段。
// 名称：phydm_do_new_kfree
// 地址：0xf61c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_do_new_kfree(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x40000) != 0) {
    phydm_get_set_thermal_trim_offset_8822c();
    phydm_get_set_power_trim_offset_8822c(param_1);
    phydm_get_set_pa_bias_offset_8822c(param_1);
    phydm_get_tssi_trim_offset_8822c(param_1);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x100000) != 0) {
    phydm_get_set_thermal_trim_offset_8812f(param_1);
    phydm_get_set_power_trim_offset_8812f(param_1);
    phydm_get_set_pa_bias_offset_8812f(param_1);
    phydm_get_tssi_trim_offset_8812f(param_1);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x80000) != 0) {
    phydm_get_thermal_trim_offset_8195b(param_1);
    phydm_get_set_power_trim_offset_8195b(param_1);
    phydm_get_set_pa_bias_offset_8195b(param_1);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x400000) != 0) {
    phydm_get_thermal_trim_offset_8721d(param_1);
    phydm_get_set_power_trim_offset_8721d(param_1);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x8000) != 0) {
    phydm_get_pa_bias_offset_8198f(param_1);
    phydm_get_set_lna_offset_8198f(param_1);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x200000) != 0) {
    phydm_get_thermal_trim_offset_8197g(param_1);
    phydm_get_set_power_trim_offset_8197g(param_1);
    phydm_get_set_pa_bias_offset_8197g(param_1);
    phydm_get_tssi_trim_offset_8197g(param_1);
    phydm_get_set_lna_offset_8197g(param_1);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x800000) != 0) {
    phydm_get_thermal_trim_offset_8710c(param_1);
    phydm_get_set_power_trim_offset_8710c(param_1);
    phydm_get_set_pa_bias_offset_8710c(param_1);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x4000) != 0) {
    phydm_get_thermal_trim_offset_8814b(param_1);
    phydm_get_set_power_trim_offset_8814b(param_1);
    phydm_get_pa_bias_offset_8814b(param_1);
    phydm_get_tssi_trim_offset_8814b(param_1);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
    phydm_get_thermal_trim_offset_8723f(param_1);
    phydm_get_set_pa_bias_offset_8723f(param_1);
    phydm_get_set_lna_offset_8723f(param_1);
    phydm_get_tssi_trim_offset_8723f(param_1);
  }
  return;
}
