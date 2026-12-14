// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_0006274c，操作全局量 LAB_0006314a、LAB_00063120，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00063048
// 地址：0x63048
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00063048(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint local_30;

  uVar6 = param_1[1];
  uVar10 = 1 - uVar6;
  if ((int)uVar10 < 1) {
    uVar10 = *param_1;
    local_30 = 0;
  }
  else {
    if (uVar10 == 0x20) {
      local_30 = 0;
    }
    else {
      local_30 = *param_1 << (uVar10 & 0xff);
    }
    uVar10 = FUN_00099df8(param_1 + 2);
    uVar6 = param_1[1] + 0x20;
    *param_1 = uVar10;
  }
  puVar9 = param_1 + 2;
  uVar6 = uVar6 - 1;
  param_1[1] = uVar6;
  uVar7 = 7 - uVar6;
  if ((int)uVar7 < 1) {
    uVar8 = 0;
    uVar7 = uVar10;
    uVar4 = uVar6;
  }
  else {
    if (uVar7 == 0x20) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar10 << (uVar7 & 0xff);
    }
    uVar7 = FUN_00099df8(puVar9);
    *param_1 = uVar7;
    uVar4 = param_1[1] + 0x20;
  }
  uVar4 = uVar4 - 7;
  param_1[1] = uVar4;
  uVar8 = (uVar7 >> (uVar4 & 0xff) | uVar8) & 0x7f;
  if (uVar8 == 0x7f) {
    uVar8 = 0x10 - uVar4;
    if ((int)uVar8 < 1) {
      uVar8 = 0;
    }
    else {
      if (uVar8 == 0x20) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar7 << (uVar8 & 0xff);
      }
      uVar7 = FUN_00099df8(puVar9);
      uVar4 = param_1[1] + 0x20;
      *param_1 = uVar7;
    }
    uVar4 = uVar4 - 0x10;
    param_1[1] = uVar4;
    uVar8 = ((uVar7 >> (uVar4 & 0xff) | uVar8) & 0xffff) + 0x7f;
  }
  if (param_1[9] == 0) {
    FUN_0009a184(puVar9);
  }
  else if (uVar4 != 0) {
    FUN_00099f5c(puVar9,*param_1,uVar4);
  }
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = FUN_0009a1c8(puVar9);
  iVar2 = FUN_0006274c(param_1,param_2,uVar8,param_3);
  if (param_1[9] == 0) {
    FUN_0009a184(puVar9,param_1[1]);
  }
  else if (param_1[1] != 0) {
    FUN_00099f5c(puVar9,*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  iVar3 = FUN_0009a1c8(puVar9);
  uVar7 = uVar8 * 8 - (iVar1 - iVar3);
  if (-1 < (int)uVar7) {
    uVar4 = param_1[1];
    if (uVar7 < uVar4) {
      if (param_1[9] == 0) {
        param_1[1] = uVar4 - uVar7;
        goto LAB_0006314a;
      }
LAB_00063120:
      FUN_00099f5c(puVar9,*param_1,uVar4);
      uVar8 = param_1[9];
    }
    else {
      uVar8 = param_1[9];
      if (uVar8 == 0) {
        FUN_0009a184(puVar9);
        uVar8 = param_1[9];
      }
      else if (uVar4 != 0) goto LAB_00063120;
    }
    *param_1 = 0;
    param_1[1] = 0;
    FUN_0009a1a4(puVar9,uVar7,uVar8 & 0xff);
LAB_0006314a:
    if (iVar2 == 0 && ((uVar10 >> (uVar6 & 0xff) | local_30) & 1) != 0) {
      uVar6 = param_1[1];
      if (0 < (int)(0x10 - uVar6)) {
        uVar10 = FUN_00099df8(puVar9);
        uVar6 = param_1[1] + 0x20;
        *param_1 = uVar10;
      }
      param_1[1] = uVar6 - 0x10;
      iVar2 = -0x3d7;
    }
    FUN_00061668(param_2);
    return iVar2;
  }
  uVar6 = param_1[1];
  iVar1 = (iVar1 - iVar3) + uVar8 * -8;
  uVar10 = iVar1 + uVar6;
  if (uVar10 < 0x20) {
    uVar7 = param_1[9];
    if (uVar7 == 0) {
      param_1[1] = uVar10;
      FUN_0009a184(puVar9,uVar10,0);
      *param_1 = 0;
      param_1[1] = 0;
      goto LAB_000631d6;
    }
LAB_000631c2:
    uVar5 = (undefined1)uVar7;
    if (uVar6 != 0) {
      FUN_00099f5c(puVar9,*param_1,uVar6);
      uVar5 = (undefined1)param_1[9];
    }
  }
  else {
    uVar7 = param_1[9];
    if (uVar7 != 0) goto LAB_000631c2;
    FUN_0009a184(puVar9,uVar6,0);
    uVar5 = (undefined1)param_1[9];
  }
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0009a184(puVar9,iVar1,uVar5);
LAB_000631d6:
  FUN_00061668(param_2);
  return -0x3d6;
}
