// 功能：用段步长乘段号再加空闲长度得到 ECC 起点，ECC 长度为步长减空闲长度。
// 名称：sunplus_ooblayout_ecc
// 地址：0xc05b4c20
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sunplus_ooblayout_ecc(undefined4 param_1,int param_2,int *param_3)

{
  *param_3 = _DAT_c0849c70 * param_2 + _DAT_c0849c74;
  param_3[1] = _DAT_c0849c70 - _DAT_c0849c74;
  return 0;
}
