// 功能：实现 FT_Matrix_Invert：处理相关业务逻辑；调用 FT_MulFix、FT_DivFix，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Matrix_Invert
// 地址：0x188cc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Matrix_Invert(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 == (undefined4 *)0x0) {
    return 6;
  }
  iVar1 = FT_MulFix(*param_1,param_1[3]);
  iVar2 = FT_MulFix(param_1[1],param_1[2]);
  iVar1 = iVar1 - iVar2;
  if (iVar1 == 0) {
    uVar3 = 6;
  }
  else {
    iVar2 = FT_DivFix(param_1[1],iVar1);
    param_1[1] = -iVar2;
    iVar2 = FT_DivFix(param_1[2],iVar1);
    uVar4 = *param_1;
    param_1[2] = -iVar2;
    uVar3 = FT_DivFix(param_1[3],iVar1);
    *param_1 = uVar3;
    uVar4 = FT_DivFix(uVar4,iVar1);
    uVar3 = 0;
    param_1[3] = uVar4;
  }
  return uVar3;
}
