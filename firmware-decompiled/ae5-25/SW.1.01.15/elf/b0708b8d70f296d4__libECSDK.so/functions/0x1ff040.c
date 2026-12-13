// 功能：功能未能确认；可见对 EC_EX_DATA_get_data 的调用。
// 名称：EC_GROUP_have_precompute_mult
// 地址：0x1ff040
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_GROUP_have_precompute_mult(EC_GROUP *group)

{
  int iVar1;

  iVar1 = *(int *)group;
  if (*(int *)(iVar1 + 0x78) == 0) {
    iVar1 = EC_EX_DATA_get_data(*(undefined4 *)(group + 0x44),&LAB_001ff1d0_1,&DAT_001ff779,
                                &DAT_001ff7cd,iVar1);
    return (uint)(iVar1 != 0);
  }
  if (*(code **)(iVar1 + 0x80) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x001ff04c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(iVar1 + 0x80))();
  return iVar1;
}
