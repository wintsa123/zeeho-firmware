// 功能：将调用转交给 odm_write_dig。
// 名称：phydm_dig_lps_32k
// 地址：0xd6afc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dig_lps_32k(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  odm_write_dig(param_1,*(undefined1 *)(param_1 + 0x141),param_3,param_4,param_4);
  return;
}
