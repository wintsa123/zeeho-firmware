// 功能：调用 phydm_cmn_info_query 并返回其结果。
// 名称：rtw_phydm_get_cur_igi
// 地址：0xa6b46
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1
rtw_phydm_get_cur_igi(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;

  uVar1 = phydm_cmn_info_query(*(int *)(param_1 + 0x4558) + 0x4178,0x14,param_3,0x4558,param_4);
  return uVar1;
}
