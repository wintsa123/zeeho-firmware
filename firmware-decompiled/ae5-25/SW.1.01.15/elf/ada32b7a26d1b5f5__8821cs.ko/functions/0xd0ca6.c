// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：phydm_pw_2_percent
// 地址：0xd0ca6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint phydm_pw_2_percent(int param_1)

{
  if (0x76 < (param_1 + 99U & 0xff)) {
    return 0;
  }
  if (param_1 < 0) {
    return param_1 + 100U & 0xff;
  }
  return 100;
}
