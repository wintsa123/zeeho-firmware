// 功能：功能未能确认；可见对 phydm_get_thermal_trim_offset_8198f、phydm_get_thermal_trim_offset_8192f 的调用。
// 名称：phydm_get_thermal_trim_offset
// 地址：0xf6382
// 组件：8821cs.ko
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
