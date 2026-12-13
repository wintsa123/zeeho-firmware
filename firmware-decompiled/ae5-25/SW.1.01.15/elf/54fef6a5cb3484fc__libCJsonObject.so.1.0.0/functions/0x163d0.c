// 功能：功能未能确认；函数体调用了 FUN_00014994。
// 名称：Get
// 地址：0x163d0
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Get(int, float&) const */

undefined4 __thiscall neb::CJsonObject::Get(CJsonObject *this,int param_1,float *param_2)

{
  int iVar1;

  iVar1 = **(int **)(this + 4);
  if ((((iVar1 == 0) && (iVar1 = (*(int **)(this + 4))[1], iVar1 == 0)) ||
      (*(int *)(iVar1 + 0xc) != 6)) ||
     ((iVar1 = FUN_00014994(), iVar1 == 0 || (1 < *(int *)(iVar1 + 0xc) - 3U)))) {
    return 0;
  }
  *param_2 = (float)*(double *)(iVar1 + 0x20);
  return 1;
}
