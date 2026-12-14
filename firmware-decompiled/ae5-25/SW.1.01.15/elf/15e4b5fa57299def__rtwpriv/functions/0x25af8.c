// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00008f78、FUN_0000a172、FUN_00024c80、FUN_0000a2b6、FUN_00024438，操作全局量 DAT_0003ef00、DAT_00035200，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025af8
// 地址：0x25af8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

bool FUN_00025af8(uint param_1,uint param_2,uint param_3,int param_4,char param_5)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;

  if (param_2 <= DAT_0003ef00) {
    uVar1 = param_3 + param_4;
    if (param_2 < 0xe01) {
      if ((uVar1 < 0xe01) && ((&DAT_00035200)[uVar1 - 1 >> 3] == (&DAT_00035200)[param_2 - 1 >> 3]))
      {
        return false;
      }
      if (param_3 <= param_2) {
        return uVar1 < param_2;
      }
    }
    else if (0xe00 < uVar1) {
      uVar1 = uVar1 + 0xfff & 0xfffff000;
      if (uVar1 == param_2) {
        return false;
      }
      uVar6 = param_2 >> 0xc;
      piVar5 = (int *)(param_1 & ~DAT_0003ef20);
      iVar9 = *piVar5;
      iVar10 = iVar9 + 8;
      if (uVar1 < param_2) {
        if (DAT_0003e3d4 != '\0') {
          FUN_00008f78(param_1 + uVar1,0x5a,param_2 - uVar1);
        }
        FUN_0000a172(iVar10);
        FUN_00024c80(iVar9,piVar5,param_1,param_2,uVar1,1);
        uVar4 = *(uint *)(iVar9 + 0x40);
        *(uint *)(iVar9 + 0x40) = uVar4 + 1;
        *(uint *)(iVar9 + 0x44) = *(int *)(iVar9 + 0x44) + (uint)(0xfffffffe < uVar4);
        *(uint *)(iVar9 + 0x30) = *(int *)(iVar9 + 0x30) - param_2;
        iVar2 = (uVar6 + 0x7ffffff) * 0x20;
        iVar7 = *(int *)(iVar9 + 0x70) + iVar2;
        uVar6 = *(uint *)(iVar7 + 8);
        *(uint *)(iVar7 + 8) = uVar6 + 1;
        *(uint *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + (uint)(0xfffffffe < uVar6);
        iVar2 = iVar2 + *(int *)(iVar9 + 0x70);
        *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + -1;
        uVar6 = *(uint *)(iVar9 + 0x38);
        *(uint *)(iVar9 + 0x38) = uVar6 + 1;
        *(uint *)(iVar9 + 0x3c) = *(int *)(iVar9 + 0x3c) + (uint)(0xfffffffe < uVar6);
        uVar6 = *(uint *)(iVar9 + 0x48);
        *(uint *)(iVar9 + 0x48) = uVar6 + 1;
        *(uint *)(iVar9 + 0x4c) = *(int *)(iVar9 + 0x4c) + (uint)(0xfffffffe < uVar6);
        iVar7 = (uVar1 >> 7) - 0x20;
        *(uint *)(iVar9 + 0x30) = *(int *)(iVar9 + 0x30) + uVar1;
        puVar3 = (uint *)(*(int *)(iVar9 + 0x70) + iVar7);
        uVar1 = *puVar3;
        *puVar3 = uVar1 + 1;
        puVar3[1] = puVar3[1] + (uint)(0xfffffffe < uVar1);
        iVar2 = *(int *)(iVar9 + 0x70) + iVar7;
        uVar1 = *(uint *)(iVar2 + 0x10);
        *(uint *)(iVar2 + 0x10) = uVar1 + 1;
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (uint)(0xfffffffe < uVar1);
        iVar7 = *(int *)(iVar9 + 0x70) + iVar7;
        *(int *)(iVar7 + 0x18) = *(int *)(iVar7 + 0x18) + 1;
        FUN_0000a2b6(iVar10);
        return false;
      }
      uVar8 = param_1 - (int)piVar5 >> 0xc;
      FUN_0000a172(iVar10);
      uVar4 = uVar6 + uVar8;
      if (((DAT_0003ef10 <= uVar4) || ((piVar5[(uVar4 - DAT_0003ef2c) * 3 + 8] & 1U) != 0)) ||
         (uVar11 = piVar5[(uVar4 - DAT_0003ef2c) * 3 + 8] & 0xfffff000,
         uVar11 < (param_3 + 0xfff & 0xfffff000) - param_2)) {
        FUN_0000a2b6(iVar10);
        return true;
      }
      if (uVar1 < param_2 + uVar11) {
        uVar11 = uVar1 - param_2;
      }
      FUN_00024438(iVar9,piVar5 + uVar4 * 0x400,uVar11,1,param_5);
      uVar11 = uVar11 + param_2;
      iVar2 = ~DAT_0003ef2c + uVar8 + (uVar11 >> 0xc);
      uVar1 = (piVar5[(uVar8 - DAT_0003ef2c) * 3 + 8] | piVar5[iVar2 * 3 + 8]) & 8;
      piVar5[(uVar8 - DAT_0003ef2c) * 3 + 8] =
           piVar5[(uVar8 - DAT_0003ef2c) * 3 + 8] & 4U | 0xff3 | uVar1 | uVar11;
      piVar5[iVar2 * 3 + 8] = piVar5[iVar2 * 3 + 8] & 4U | 0xff3 | uVar1;
      uVar1 = *(uint *)(iVar9 + 0x40);
      *(uint *)(iVar9 + 0x40) = uVar1 + 1;
      *(uint *)(iVar9 + 0x44) = *(int *)(iVar9 + 0x44) + (uint)(0xfffffffe < uVar1);
      iVar2 = (uVar6 + 0x7ffffff) * 0x20;
      *(uint *)(iVar9 + 0x30) = *(int *)(iVar9 + 0x30) - param_2;
      iVar7 = *(int *)(iVar9 + 0x70) + iVar2;
      uVar1 = *(uint *)(iVar7 + 8);
      *(uint *)(iVar7 + 8) = uVar1 + 1;
      *(uint *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + (uint)(0xfffffffe < uVar1);
      iVar2 = iVar2 + *(int *)(iVar9 + 0x70);
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + -1;
      uVar1 = *(uint *)(iVar9 + 0x38);
      *(uint *)(iVar9 + 0x38) = uVar1 + 1;
      *(uint *)(iVar9 + 0x3c) = *(int *)(iVar9 + 0x3c) + (uint)(0xfffffffe < uVar1);
      uVar1 = *(uint *)(iVar9 + 0x48);
      *(uint *)(iVar9 + 0x30) = uVar11 + *(int *)(iVar9 + 0x30);
      *(uint *)(iVar9 + 0x48) = uVar1 + 1;
      *(uint *)(iVar9 + 0x4c) = *(int *)(iVar9 + 0x4c) + (uint)(0xfffffffe < uVar1);
      iVar7 = ((uVar11 >> 0xc) + 0x7ffffff) * 0x20;
      puVar3 = (uint *)(*(int *)(iVar9 + 0x70) + iVar7);
      uVar1 = *puVar3;
      *puVar3 = uVar1 + 1;
      puVar3[1] = puVar3[1] + (uint)(0xfffffffe < uVar1);
      iVar2 = *(int *)(iVar9 + 0x70) + iVar7;
      uVar1 = *(uint *)(iVar2 + 0x10);
      *(uint *)(iVar2 + 0x10) = uVar1 + 1;
      *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (uint)(0xfffffffe < uVar1);
      iVar7 = iVar7 + *(int *)(iVar9 + 0x70);
      *(int *)(iVar7 + 0x18) = *(int *)(iVar7 + 0x18) + 1;
      FUN_0000a2b6(iVar10);
      if (param_5 != '\0') {
        return false;
      }
      if (DAT_0003e3d4 != '\0') {
        uVar1 = param_1 & ~DAT_0003ef20;
        if (uVar1 == param_1) {
          uVar1 = FUN_0002f4d4(param_1);
        }
        else {
          uVar1 = *(uint *)(((param_1 - uVar1 >> 0xc) - DAT_0003ef2c) * 0xc + uVar1 + 0x20);
          uVar6 = (uVar1 & 0xfff) >> 4;
          if (uVar6 == 0xff) {
            uVar1 = uVar1 & 0xfffff000;
          }
          else {
            uVar1 = *(uint *)(&DAT_00035180 + uVar6 * 4);
          }
        }
        FUN_00008f78(param_1 + param_2,0xa5,uVar1 - param_2);
        return false;
      }
      if (DAT_0003e3f0 == '\0') {
        return false;
      }
      uVar1 = param_1 & ~DAT_0003ef20;
      if (uVar1 == param_1) {
        uVar1 = FUN_0002f4d4(param_1);
      }
      else {
        uVar1 = *(uint *)(((param_1 - uVar1 >> 0xc) - DAT_0003ef2c) * 0xc + uVar1 + 0x20);
        uVar6 = (uVar1 & 0xfff) >> 4;
        if (uVar6 == 0xff) {
          uVar1 = uVar1 & 0xfffff000;
        }
        else {
          uVar1 = *(uint *)(&DAT_00035180 + uVar6 * 4);
        }
      }
      FUN_00008f78(param_1 + param_2,0,uVar1 - param_2);
      return false;
    }
  }
  return true;
}
