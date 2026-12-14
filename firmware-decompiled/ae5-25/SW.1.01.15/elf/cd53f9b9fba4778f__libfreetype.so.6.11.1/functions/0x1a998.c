// 功能：实现 FT_Vector_From_Polar：处理相关业务逻辑；调用 FUN_000185bc、FUN_000183dc、FUN_00018370，根据条件分支处理，读写参数对象字段。
// 名称：FT_Vector_From_Polar
// 地址：0x1a998
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Vector_From_Polar(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_20;
  int aiStack_1c [4];

  *param_1 = param_2;
  param_1[1] = 0;
  iStack_20 = *param_1;
  aiStack_1c[0] = param_1[1];
  if ((param_3 != 0) && (aiStack_1c[0] != 0 || iStack_20 != 0)) {
    uVar1 = FUN_000185bc(&iStack_20,aiStack_1c);
    FUN_000183dc(&iStack_20,aiStack_1c,param_3);
    iVar2 = FUN_00018370(iStack_20);
    iVar3 = FUN_00018370(aiStack_1c[0]);
    if ((int)uVar1 < 1) {
      *param_1 = iVar2 << (-uVar1 & 0xff);
      param_1[1] = iVar3 << (-uVar1 & 0xff);
      return;
    }
    iVar4 = 1 << (uVar1 - 1 & 0xff);
    *param_1 = iVar2 + iVar4 + (iVar2 >> 0x1f) >> (uVar1 & 0xff);
    param_1[1] = iVar4 + iVar3 + (iVar3 >> 0x1f) >> (uVar1 & 0xff);
  }
  return;
}
