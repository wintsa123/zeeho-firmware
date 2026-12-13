// 功能：功能未能确认；可见调用方 __ubsan_handle_cfi_bad_type。
// 名称：FUN_00029128
// 地址：0x29128
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00029128(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = param_1 + 0x38;
  FUN_00020828(iVar3);
  puVar1 = (undefined4 *)FUN_000290b0(param_1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00020898(iVar3);
    return 0;
  }
  uVar2 = *puVar1;
  *param_4 = param_2 - puVar1[1];
  if (param_3 != (undefined4 *)0x0) {
    uVar2 = FUN_000285a8(param_1,uVar2);
    *param_3 = uVar2;
  }
  FUN_00020898(iVar3);
  return 1;
}
