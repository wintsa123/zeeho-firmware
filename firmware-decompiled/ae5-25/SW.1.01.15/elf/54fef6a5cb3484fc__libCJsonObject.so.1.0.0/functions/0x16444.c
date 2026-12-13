// 功能：功能未能确认；函数体调用了 FUN_00014994。
// 名称：IsNull
// 地址：0x16444
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::IsNull(int) const */

bool neb::CJsonObject::IsNull(int param_1)

{
  int iVar1;

  iVar1 = **(int **)(param_1 + 4);
  if ((((iVar1 == 0) && (iVar1 = (*(int **)(param_1 + 4))[1], iVar1 == 0)) ||
      (*(int *)(iVar1 + 0xc) != 6)) || (iVar1 = FUN_00014994(), iVar1 == 0)) {
    return false;
  }
  return *(int *)(iVar1 + 0xc) == 2;
}
