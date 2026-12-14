// 功能：实现 phydm_get_thermal_trim_offset：查询、读取或获取所需数据；调用 phydm_get_thermal_trim_offset_8198f、phydm_get_thermal_trim_offset_8192f、phydm_get_thermal_trim_offset_8710b、phydm_get_thermal_trim_offset_8822b、phydm_get_thermal_trim_offset_8821c，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_thermal_trim_offset
// 地址：0xfc2fe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_thermal_trim_offset(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 0x2000) == 0) {
    if ((uVar1 & 0x80) == 0) {
      if ((uVar1 & 0x10000) == 0) {
        if ((uVar1 & 0x20000) == 0) {
          if ((uVar1 & 0x8000) != 0) {
            phydm_get_thermal_trim_offset_8198f();
          }
        }
        else {
          phydm_get_thermal_trim_offset_8192f();
        }
      }
      else {
        phydm_get_thermal_trim_offset_8710b();
      }
    }
    else {
      phydm_get_thermal_trim_offset_8822b();
    }
  }
  else {
    phydm_get_thermal_trim_offset_8821c();
  }
  return;
}
