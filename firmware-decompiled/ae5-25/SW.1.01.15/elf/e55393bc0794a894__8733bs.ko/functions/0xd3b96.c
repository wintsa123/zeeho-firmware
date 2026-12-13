// 功能：功能未能确认。
// 名称：phydm_new_igi_by_fa
// 地址：0xd3b96
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phydm_new_igi_by_fa(int param_1,uint param_2,uint param_3,byte *param_4)

{
  if (*(uint *)(param_1 + 0x5ef8) < param_3) {
    param_2 = param_2 + *param_4 & 0xff;
  }
  else if (*(uint *)(param_1 + 0x5ef4) < param_3) {
    param_2 = param_2 + param_4[1] & 0xff;
  }
  else if (param_3 < *(uint *)(param_1 + 0x5ef0)) {
    param_2 = param_2 - param_4[2] & 0xff;
  }
  return param_2;
}
