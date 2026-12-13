// 功能：功能未能确认；检查条件 param_3 != 0x20。
// 名称：_gfortran_ishftc4
// 地址：0x9f314
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint _gfortran_ishftc4(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;

  if ((int)param_2 < 0) {
    param_2 = param_2 + param_3;
  }
  if (param_2 == param_3 || param_2 == 0) {
    return param_1;
  }
  uVar1 = 0xffffffff;
  if (param_3 != 0x20) {
    uVar1 = -1 << (param_3 & 0xff);
  }
  if (param_3 != 0x20) {
    uVar1 = ~uVar1;
  }
  return param_1 ^ ((param_1 & uVar1) << (param_2 & 0xff) ^ param_1) & uVar1 |
         (param_1 & uVar1) >> (param_3 - param_2 & 0xff);
}
