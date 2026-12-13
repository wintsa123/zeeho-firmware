// 功能：功能未能确认；可见对 FT_Hypot、FT_DivFix 的调用。
// 名称：FUN_000251f0
// 地址：0x251f0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000251f0(int param_1,int param_2,undefined2 *param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  int iVar2;

  if ((param_1 + 0x3fffU < 0x7fff) && (param_2 + 0x3fffU < 0x7fff)) {
    if (param_1 == 0 && param_2 == 0) {
      return 0;
    }
    param_1 = param_1 << 0xe;
    param_2 = param_2 << 0xe;
  }
  iVar2 = FT_Hypot(param_1,param_2);
  uVar1 = FT_DivFix(param_1,iVar2 << 2);
  *param_3 = uVar1;
  uVar1 = FT_DivFix(param_2,iVar2 << 2);
  *param_4 = uVar1;
  return 0;
}
