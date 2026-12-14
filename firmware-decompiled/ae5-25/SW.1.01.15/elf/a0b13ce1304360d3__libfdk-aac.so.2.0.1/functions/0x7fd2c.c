// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_0009a184、FUN_00099f5c、FUN_0009a1c8，操作全局量 LAB_0007fe2a、LAB_0007fe14，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007fd2c
// 地址：0x7fd2c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

bool FUN_0007fd2c(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint local_3c;

  uVar6 = param_1[1];
  uVar8 = 10 - uVar6;
  if ((int)uVar8 < 1) {
    uVar8 = *param_1;
    local_3c = 0;
  }
  else {
    if (uVar8 == 0x20) {
      local_3c = 0;
    }
    else {
      local_3c = *param_1 << (uVar8 & 0xff);
    }
    uVar8 = FUN_00099df8(param_1 + 2);
    uVar6 = param_1[1] + 0x20;
    *param_1 = uVar8;
  }
  puVar9 = param_1 + 2;
  uVar6 = uVar6 - 10;
  param_1[1] = uVar6;
  if (param_1[9] == 0) {
    FUN_0009a184(puVar9,uVar6);
  }
  else if (uVar6 != 0) {
    FUN_00099f5c(puVar9,uVar8,uVar6);
  }
  uVar4 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = FUN_0009a1c8(puVar9);
  if ((int)uVar1 < 1) {
    return false;
  }
  uVar3 = param_1[1];
  if ((int)uVar1 <= (int)param_2) {
    param_2 = uVar1;
  }
  uVar10 = param_2 & 0xf;
  if (param_2 >> 4 == 0) {
    uVar4 = 0;
  }
  else {
    uVar7 = 0;
    do {
      uVar2 = 0x10 - uVar3;
      if ((int)uVar2 < 1) {
        uVar2 = *param_1;
        uVar5 = 0;
      }
      else {
        if (uVar2 == 0x20) {
          uVar5 = 0;
        }
        else {
          uVar5 = *param_1 << (uVar2 & 0xff);
        }
        uVar2 = FUN_00099df8(puVar9);
        uVar3 = param_1[1] + 0x20;
        *param_1 = uVar2;
      }
      uVar3 = uVar3 - 0x10;
      iVar11 = 0x10;
      param_1[1] = uVar3;
      uVar5 = (uVar5 | uVar2 >> (uVar3 & 0xff)) & 0xffff;
      uVar2 = 0x8000;
      do {
        while ((int)(uVar4 << 0x16) < 0) {
          if ((uVar5 & uVar2) == 0) goto LAB_0007fe2a;
LAB_0007fe14:
          iVar11 = iVar11 + -1;
          uVar2 = uVar2 >> 1;
          uVar4 = (uVar4 & 0x7fff) << 1;
          if (iVar11 == 0) goto LAB_0007fe40;
        }
        if ((uVar5 & uVar2) == 0) goto LAB_0007fe14;
LAB_0007fe2a:
        iVar11 = iVar11 + -1;
        uVar2 = uVar2 >> 1;
        uVar4 = (uVar4 & 0x7fff) << 1 ^ 0x233;
      } while (iVar11 != 0);
LAB_0007fe40:
      uVar7 = uVar7 + 1;
    } while (param_2 >> 4 != uVar7);
  }
  uVar7 = uVar10 - uVar3;
  if ((int)uVar7 < 1) {
    uVar7 = *param_1;
    uVar2 = 0;
  }
  else {
    if (uVar7 == 0x20) {
      uVar2 = 0;
    }
    else {
      uVar2 = *param_1 << (uVar7 & 0xff);
    }
    uVar7 = FUN_00099df8(puVar9);
    uVar3 = param_1[1] + 0x20;
    *param_1 = uVar7;
  }
  uVar5 = (&DAT_000c5e24)[uVar10];
  uVar3 = ((param_2 & 0xfffffff0) - param_2) + uVar3;
  uVar12 = 1 << (uVar10 - 1 & 0xff);
  param_1[1] = uVar3;
  uVar5 = uVar5 & (uVar7 >> (uVar3 & 0xff) | uVar2);
  if (uVar10 != 0) {
    uVar2 = 0;
    do {
      while ((int)(uVar4 << 0x16) < 0) {
        if ((uVar5 & uVar12) == 0) goto LAB_0007fec6;
LAB_0007feae:
        uVar2 = uVar2 + 1;
        uVar12 = uVar12 >> 1;
        uVar4 = (uVar4 & 0x7fff) << 1;
        if (uVar10 == uVar2) goto LAB_0007fed8;
      }
      if ((uVar5 & uVar12) == 0) goto LAB_0007feae;
LAB_0007fec6:
      uVar2 = uVar2 + 1;
      uVar12 = uVar12 >> 1;
      uVar4 = (uVar4 & 0x7fff) << 1 ^ 0x233;
    } while (uVar10 != uVar2);
  }
LAB_0007fed8:
  if (param_1[9] == 0) {
    FUN_0009a184(puVar9);
  }
  else if (uVar3 != 0) {
    FUN_00099f5c(puVar9,uVar7,uVar3);
  }
  *param_1 = 0;
  param_1[1] = 0;
  iVar11 = FUN_0009a1c8(puVar9);
  uVar3 = param_1[1];
  uVar7 = param_1[9];
  uVar10 = (uVar1 - iVar11) + uVar3;
  if (uVar10 < 0x20) {
    if (uVar7 == 0) {
      param_1[1] = uVar10;
      FUN_0009a184(puVar9,uVar10,0);
      *param_1 = 0;
      param_1[1] = 0;
      goto LAB_0007ff1a;
    }
LAB_0007ff06:
    if (uVar3 != 0) {
      FUN_00099f5c(puVar9,*param_1,uVar3);
      uVar7 = param_1[9];
    }
  }
  else {
    if (uVar7 != 0) goto LAB_0007ff06;
    FUN_0009a184(puVar9,uVar3,0);
    uVar7 = param_1[9];
  }
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0009a184(puVar9,uVar1 - iVar11,uVar7 & 0xff);
LAB_0007ff1a:
  return ((uVar8 >> (uVar6 & 0xff) | local_3c) & 0x3ff) == (uVar4 & 0x3ff);
}
