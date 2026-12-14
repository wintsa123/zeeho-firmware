// 功能：字段位更新：把掩码和值左移字段起始位后调用 regmap_update_bits_base。
// 名称：regmap_field_update_bits_base
// 地址：0xc058e09c
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_field_update_bits_base
               (undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5,
               undefined1 param_6)

{
  regmap_update_bits_base
            (*param_1,param_1[3],param_1[1] & param_2 << (param_1[2] & 0xff),
             param_3 << (param_1[2] & 0xff),param_4,param_5,param_6);
  return;
}
