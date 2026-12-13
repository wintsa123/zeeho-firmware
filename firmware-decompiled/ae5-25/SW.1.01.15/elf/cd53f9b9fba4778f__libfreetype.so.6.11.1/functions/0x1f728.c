// 功能：功能未能确认；可见对 FT_Vector_From_Polar 的调用。
// 名称：FUN_0001f728
// 地址：0x1f728
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0001f728(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar1 = param_1[0xb];
  if (iVar1 == 1) {
    *param_1 = param_2;
    param_1[1] = param_2 + 0xb40000;
    iVar1 = FUN_0001f370(param_1,0);
    return iVar1;
  }
  if (iVar1 == 2) {
    iVar1 = param_1[0xf];
    FT_Vector_From_Polar(&local_30,iVar1,param_2 + 0x5a0000);
    FT_Vector_From_Polar(&local_38,iVar1,param_2);
    local_38 = param_1[2] + local_30 + local_38;
    local_34 = local_34 + param_1[3] + local_2c;
    iVar2 = FUN_0001f1c4(param_1 + 0x10,&local_38,0);
    if (iVar2 == 0) {
      FT_Vector_From_Polar(&local_30,iVar1,param_2 + -0x5a0000);
      FT_Vector_From_Polar(&local_38,iVar1,param_2);
      local_38 = local_38 + local_30 + param_1[2];
      local_34 = local_34 + local_2c + param_1[3];
      iVar2 = FUN_0001f1c4(param_1 + 0x10,&local_38,0);
    }
  }
  else {
    iVar2 = 0;
    if (iVar1 == 0) {
      iVar1 = param_1[0xf];
      FT_Vector_From_Polar(&local_30,iVar1,param_2 + 0x5a0000);
      local_30 = local_30 + param_1[2];
      local_2c = param_1[3] + local_2c;
      iVar2 = FUN_0001f1c4(param_1 + 0x10,&local_30,0);
      if (iVar2 == 0) {
        FT_Vector_From_Polar(&local_30,iVar1,param_2 + -0x5a0000);
        local_2c = local_2c + param_1[3];
        local_30 = param_1[2] + local_30;
        iVar1 = FUN_0001f1c4(param_1 + 0x10,&local_30,0);
        return iVar1;
      }
    }
  }
  return iVar2;
}
