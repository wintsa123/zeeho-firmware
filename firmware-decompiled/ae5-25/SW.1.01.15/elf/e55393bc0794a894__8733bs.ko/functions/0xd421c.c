// 功能：将调用转交给 odm_write_dig。
// 名称：phydm_dig_lps_32k
// 地址：0xd421c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dig_lps_32k(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  odm_write_dig(param_1,*(undefined1 *)(param_1 + 0x1191),param_3,0x1191,param_4);
  return;
}
