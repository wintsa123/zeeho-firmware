// 功能：功能未能确认；函数体调用了 FUN_000185bc、FUN_00018470。
// 名称：FT_Vector_Polarize
// 地址：0x1a950
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Vector_Polarize(int *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int local_20;
  int local_1c [2];

  local_20 = *param_1;
  local_1c[0] = param_1[1];
  if (local_1c[0] != 0 || local_20 != 0) {
    uVar1 = FUN_000185bc(&local_20,local_1c);
    FUN_00018470(&local_20,local_1c);
    iVar2 = FUN_00018370(local_20);
    if ((int)uVar1 < 0) {
      iVar2 = iVar2 << (-uVar1 & 0xff);
    }
    else {
      iVar2 = iVar2 >> (uVar1 & 0xff);
    }
    *param_2 = iVar2;
    *param_3 = local_1c[0];
  }
  return;
}
