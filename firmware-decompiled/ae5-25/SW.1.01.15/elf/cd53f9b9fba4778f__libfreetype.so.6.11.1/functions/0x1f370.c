// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Angle_Diff、FT_Vector_From_Polar、FT_Sin、FT_Cos、FT_MulDiv，操作全局量 LAB_0001f4d6、LAB_0001f4ca，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f370
// 地址：0x1f370
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0001f370(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_5c;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar8 = param_1[0xf];
  iVar4 = param_2 * -0xb40000 + 0x5a0000;
  iVar1 = FT_Angle_Diff(*param_1,param_1[1]);
  if (iVar1 == 0xb40000) {
    unaff_r4 = iVar4 * 2;
  }
  iVar4 = iVar4 + *param_1;
  if (iVar1 == 0xb40000) {
    iVar1 = -unaff_r4;
  }
  FT_Vector_From_Polar(&local_48,iVar8,iVar4);
  local_48 = local_48 + param_1[2];
  local_44 = local_44 + param_1[3];
  if (iVar1 < 0) {
    local_5c = -0x5a0000;
  }
  else {
    if (iVar1 == 0) goto LAB_0001f4d6;
    local_5c = 0x5a0000;
  }
  local_4c = -0x5a0000;
  do {
    iVar6 = iVar4 + 0x5a0000;
    iVar5 = 0x2d0000;
    iVar7 = 0x5a0000;
    if (iVar1 < 0x5a0001) {
      iVar6 = iVar4 + iVar1;
      if (iVar1 < -0x5a0000) {
        iVar6 = iVar4 + -0x5a0000;
        iVar7 = local_4c;
      }
      else {
        iVar5 = iVar1 >> 1;
        iVar7 = iVar1;
        if (iVar1 < 0) {
          iVar5 = -iVar1 >> 1;
        }
      }
    }
    FT_Vector_From_Polar(&local_40,iVar8,iVar6);
    local_40 = local_40 + param_1[2];
    local_3c = local_3c + param_1[3];
    iVar2 = FT_Sin(iVar5);
    iVar5 = FT_Cos(iVar5);
    uVar3 = FT_MulDiv(iVar8,iVar2 << 2,(iVar5 + 0x10000) * 3);
    FT_Vector_From_Polar(&local_38,uVar3,iVar4 + local_5c);
    local_38 = local_38 + local_48;
    local_34 = local_34 + local_44;
    FT_Vector_From_Polar(&local_30,uVar3,iVar6 - local_5c);
    local_30 = local_40 + local_30;
    local_2c = local_2c + local_3c;
    iVar4 = FUN_0001f160(param_1 + param_2 * 8 + 0x10,&local_38,&local_30,&local_40);
    if (iVar4 != 0) goto LAB_0001f4ca;
    iVar1 = iVar1 - iVar7;
    local_48 = local_40;
    local_44 = local_3c;
    iVar4 = iVar6;
  } while (iVar1 != 0);
LAB_0001f4d6:
  iVar4 = 0;
LAB_0001f4ca:
  *(undefined1 *)(param_1 + param_2 * 8 + 0x10 + 4) = 0;
  return iVar4;
}
