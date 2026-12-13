// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：EC_GROUP_have_precompute_mult
// 地址：0xca580
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_GROUP_have_precompute_mult(EC_GROUP *group)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (*(int *)(*(int *)group + 0x7c) == 0) {
    if (*(int *)(group + 0x5c) == 5) {
      return (uint)(*(int *)(group + 0x60) != 0);
    }
    return 0;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)group + 0x84);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000ca58c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*UNRECOVERED_JUMPTABLE)();
  return iVar1;
}
