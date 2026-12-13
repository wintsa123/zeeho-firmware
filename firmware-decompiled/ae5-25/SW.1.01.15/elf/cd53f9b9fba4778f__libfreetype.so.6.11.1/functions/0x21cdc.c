// 功能：功能未能确认；可见对 FT_DivFix 的调用。
// 名称：FUN_00021cdc
// 地址：0x21cdc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00021cdc(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_00021c6c();
  iVar2 = FT_DivFix(param_3,uVar1);
  *(int *)(*(int *)(param_1 + 0x180) + param_2 * 4) =
       *(int *)(*(int *)(param_1 + 0x180) + param_2 * 4) + iVar2;
  return;
}
