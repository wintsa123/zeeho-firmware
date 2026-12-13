// 功能：功能未能确认；函数体调用了 FUN_000149b4。
// 名称：Get
// 地址：0x15a14
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Get(std::__cxx11::string const&, float&) const */

undefined4 __thiscall neb::CJsonObject::Get(CJsonObject *this,string *param_1,float *param_2)

{
  int iVar1;

  iVar1 = **(int **)(this + 4);
  if ((((iVar1 == 0) && (iVar1 = (*(int **)(this + 4))[1], iVar1 == 0)) ||
      (*(int *)(iVar1 + 0xc) != 7)) ||
     ((iVar1 = FUN_000149b4(iVar1,*(undefined4 *)param_1), iVar1 == 0 ||
      (1 < *(int *)(iVar1 + 0xc) - 3U)))) {
    return 0;
  }
  *param_2 = (float)*(double *)(iVar1 + 0x20);
  return 1;
}
