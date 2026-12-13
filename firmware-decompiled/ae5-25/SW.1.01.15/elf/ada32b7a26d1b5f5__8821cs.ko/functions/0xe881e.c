// 功能：功能未能确认。
// 名称：phydm_cnvrt_2_sign
// 地址：0xe881e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint phydm_cnvrt_2_sign(uint param_1,uint param_2)

{
  if ((param_2 < 0x20) && ((param_1 >> (param_2 - 1 & 0xff) & 1) != 0)) {
    param_1 = param_1 - (1 << (param_2 & 0xff));
  }
  return param_1;
}
