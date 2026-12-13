// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：sock_diag_destroy
// 地址：0xc0639384
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_diag_destroy(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = ns_capable(DAT_c082e2f8,0xc);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x20) + 0xc4);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffa1;
  }
                    /* WARNING: Could not recover jumptable at 0xc06393ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
  return uVar2;
}
