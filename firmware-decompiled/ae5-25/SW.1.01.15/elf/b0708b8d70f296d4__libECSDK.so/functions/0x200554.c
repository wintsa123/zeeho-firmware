// 功能：功能未能确认；可见对 EC_EX_DATA_get_data 的调用。
// 名称：ec_wNAF_have_precompute_mult
// 地址：0x200554
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ec_wNAF_have_precompute_mult
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = EC_EX_DATA_get_data(*(undefined4 *)(param_1 + 0x44),&LAB_001ff1d0_1,&DAT_001ff779,
                              &DAT_001ff7cd,param_4);
  return iVar1 != 0;
}
