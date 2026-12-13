// 功能：功能未能确认；函数体调用了 FUN_000149b4。
// 名称：IsNull
// 地址：0x15a90
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::IsNull(std::__cxx11::string const&) const */

bool neb::CJsonObject::IsNull(string *param_1)

{
  int iVar1;
  undefined4 *in_r1;

  iVar1 = **(int **)(param_1 + 4);
  if ((((iVar1 == 0) && (iVar1 = (*(int **)(param_1 + 4))[1], iVar1 == 0)) ||
      (*(int *)(iVar1 + 0xc) != 7)) || (iVar1 = FUN_000149b4(iVar1,*in_r1), iVar1 == 0)) {
    return false;
  }
  return *(int *)(iVar1 + 0xc) == 2;
}
