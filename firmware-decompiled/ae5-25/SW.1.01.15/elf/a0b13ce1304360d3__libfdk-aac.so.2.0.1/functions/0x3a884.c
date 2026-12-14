// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00061070、FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_000392bc，操作全局量 LAB_0003a9c2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003a884
// 地址：0x3a884
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0003a884(undefined4 param_1,int param_2,int *param_3,int param_4,int *param_5,
                undefined4 param_6,uint param_7,char param_8)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  undefined4 *local_74;
  int local_64;
  uint *local_60;
  int local_44;
  int local_40 [4];
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar5 = (int)param_8;
  puVar2 = (uint *)FUN_00061070();
  if (puVar2[9] == 0) {
    FUN_0009a184(puVar2 + 2,puVar2[1]);
  }
  else if (puVar2[1] != 0) {
    FUN_00099f5c(puVar2 + 2,*puVar2);
  }
  local_60 = puVar2 + 2;
  *puVar2 = 0;
  puVar2[1] = 0;
  iVar3 = FUN_0009a1c8(local_60);
  local_64 = iVar3;
  local_44 = iVar3;
  if (0 < *(int *)(param_2 + 0xc)) {
    iVar11 = 0;
    local_74 = (undefined4 *)(param_4 + -4);
    piVar10 = param_3;
    iVar12 = param_2;
    do {
      local_40[0] = *(int *)(iVar12 + 0x10);
      local_40[1] = *(undefined4 *)(iVar12 + 0x14);
      local_40[2] = *(undefined4 *)(iVar12 + 0x18);
      local_40[3] = *(undefined4 *)(iVar12 + 0x1c);
      local_30 = *(undefined4 *)(iVar12 + 0x20);
      uStack_2c = *(undefined4 *)(iVar12 + 0x24);
      if (local_40[0] < 2) {
        if (local_40[0] < 0) {
          return 0x4120;
        }
      }
      else if (local_40[0] != 3) {
        return 0x4120;
      }
      local_74 = local_74 + 1;
      iVar4 = FUN_000392bc(param_1,local_40,*piVar10 + 2000,*local_74,*local_74,param_7,param_6,
                           iVar5,0,0);
      if (iVar4 != 0) {
        return iVar4;
      }
      if (((param_7 & 0x40) == 0) && (iVar4 = *piVar10, 0 < *(int *)(iVar4 + 0xc))) {
        iVar7 = 0;
        do {
          iVar1 = iVar7 * 0xc;
          iVar7 = iVar7 + 1;
          FUN_00038d10(param_1,iVar1 + iVar4 + 0x10,0,iVar3,param_7,param_6,iVar5);
          iVar4 = *piVar10;
        } while (iVar7 < *(int *)(iVar4 + 0xc));
      }
      if (local_40[0] != 4) {
        if (puVar2[9] == 0) {
          FUN_0009a184(local_60,puVar2[1]);
        }
        else if (puVar2[1] != 0) {
          FUN_00099f5c(local_60,*puVar2);
        }
        puVar2[1] = 0;
        *puVar2 = 0;
        iVar4 = FUN_0009a1c8(local_60);
        local_44 = local_44 + (iVar4 - local_64);
        local_64 = iVar4;
      }
      iVar11 = iVar11 + 1;
      iVar12 = iVar12 + 0x18;
      piVar10 = piVar10 + 1;
    } while (iVar11 < *(int *)(param_2 + 0xc));
  }
  if ((param_7 & 0x80040) == 0x40) {
    FUN_000a8b30(local_40,8);
    iVar12 = *(int *)(param_2 + 0xc);
    if ((param_7 & 0x10) != 0) {
      if (iVar12 < 1) goto LAB_0003a9c2;
      iVar11 = 0;
      piVar10 = param_3 + -1;
      do {
        piVar10 = piVar10 + 1;
        iVar4 = *piVar10;
        if ((0 < *(int *)(iVar4 + 0xc)) && (*(int *)(iVar4 + 0x10) - 0xdU < 2)) {
          FUN_00038d10(param_1,iVar4 + 0x10,0,iVar3,param_7,param_6,iVar5);
          *(undefined1 *)((int)local_40 + iVar11) = 1;
          iVar12 = *(int *)(param_2 + 0xc);
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar12);
    }
    if (0 < iVar12) {
      iVar11 = 0;
      piVar10 = param_3 + -1;
      do {
        piVar10 = piVar10 + 1;
        if ((0 < *(int *)(*piVar10 + 0xc)) && (*(char *)((int)local_40 + iVar11) == '\0')) {
          FUN_00038d10(param_1,*piVar10 + 0x10,0,iVar3,param_7,param_6,iVar5);
          iVar12 = *(int *)(param_2 + 0xc);
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar12);
    }
  }
LAB_0003a9c2:
  iVar11 = param_3[0x1c];
  iVar12 = param_3[0x1f];
  param_3[iVar11 * 3 + 0x10] = 1;
  param_3[iVar11 * 3 + 0x11] = iVar12;
  param_3[0x1c] = iVar11 + 1;
  if (0 < iVar11 + 1) {
    iVar12 = 0;
    piVar10 = param_3 + 0x10;
    do {
      iVar7 = iVar12 + 1;
      FUN_00038d10(param_1,piVar10,0,iVar3,param_7,param_6,iVar5);
      iVar4 = param_3[0x1c];
      bVar13 = SBORROW4(iVar7,4);
      iVar11 = iVar12 + -3;
      if (iVar7 != 4) {
        bVar13 = SBORROW4(iVar4,iVar7);
        iVar11 = iVar4 - iVar7;
      }
      iVar12 = iVar7;
      piVar10 = piVar10 + 3;
    } while ((iVar7 != 4 && iVar4 != iVar7) && iVar11 < 0 == bVar13);
  }
  if ((param_7 & 0x48) == 0) {
    uVar6 = puVar2[1];
    uVar8 = uVar6 + 3;
    if (uVar8 < 0x20) {
      puVar2[1] = uVar8;
      *puVar2 = *puVar2 << 3 | 7;
    }
    else {
      uVar8 = uVar6 - 0x1d;
      FUN_00099f5c(local_60,7U >> (uVar8 & 0xff) | *puVar2 << (0x20 - uVar6 & 0xff),0x20);
      *puVar2 = 7;
      puVar2[1] = uVar8;
    }
  }
  else {
    uVar8 = puVar2[1];
  }
  if (puVar2[9] == 0) {
    FUN_0009a184(local_60,uVar8);
  }
  else if (uVar8 != 0) {
    FUN_00099f5c(local_60,*puVar2,uVar8);
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  iVar5 = FUN_0009a1c8(local_60);
  uVar6 = param_3[0x26];
  if (((uVar6 - iVar3) + iVar5 & 7) == 0) {
    uVar8 = puVar2[1];
    uVar9 = uVar8 + uVar6;
    if (uVar9 < 0x20) {
      puVar2[1] = uVar9;
      *puVar2 = *puVar2 << (uVar6 & 0xff);
    }
    else {
      uVar9 = (uVar6 - 0x20) + uVar8;
      iVar5 = 0;
      if (uVar8 != 0) {
        iVar5 = *puVar2 << (0x20 - uVar8 & 0xff);
      }
      FUN_00099f5c(local_60,iVar5,0x20);
      puVar2[1] = uVar9;
      *puVar2 = 0;
    }
    local_44 = local_44 - local_64;
    if (puVar2[9] == 0) {
      FUN_0009a184(local_60,uVar9);
    }
    else if (uVar9 != 0) {
      FUN_00099f5c(local_60,*puVar2,uVar9);
    }
    *puVar2 = 0;
    puVar2[1] = 0;
    iVar5 = FUN_0009a1c8(local_60);
    local_44 = local_44 + iVar5;
    FUN_00061364(param_1,&local_44);
    if (param_3[0x27] + *param_5 == local_44) {
      return 0;
    }
  }
  return 0x4040;
}
