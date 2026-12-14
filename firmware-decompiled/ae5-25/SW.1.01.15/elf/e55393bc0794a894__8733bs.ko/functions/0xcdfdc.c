// 功能：实现 phydm_pw_2_percent：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：phydm_pw_2_percent
// 地址：0xcdfdc
// 组件：8733bs.ko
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
