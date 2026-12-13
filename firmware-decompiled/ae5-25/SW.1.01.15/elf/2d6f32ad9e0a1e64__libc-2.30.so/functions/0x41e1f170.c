// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_41e1f170
// 地址：0x41e1f170
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e1f170(undefined4 param_1,code *UNRECOVERED_JUMPTABLE,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41e25938();
  iVar1 = *(int *)(iVar1 + 0x9c);
  if (iVar1 == 0) {
    return 0x10;
  }
  *(undefined4 *)(iVar1 + 0xc) = 2;
                    /* WARNING: Could not recover jumptable at 0x41e1f190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(iVar1 + 0xc,param_3);
  return uVar2;
}
