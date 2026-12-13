// 功能：功能未能确认；可见对 regmap_update_bits_base 的调用。
// 名称：regmap_fields_update_bits_base
// 地址：0xc058e0c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_fields_update_bits_base(undefined4 *param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if (param_2 < (uint)param_1[4]) {
    uVar1 = regmap_update_bits_base
                      (*param_1,param_1[5] * param_2 + param_1[3],
                       param_3 << (param_1[2] & 0xff) & param_1[1],param_4 << (param_1[2] & 0xff));
    return uVar1;
  }
  return 0xffffffea;
}
