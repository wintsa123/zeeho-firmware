// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_0001d848，操作全局量 DAT_00030340、DAT_00030380，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001a6a0
// 地址：0x1a6a0
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001a6a0(undefined4 param_1,void *param_2,void *param_3,size_t param_4,char param_5,
                 int param_6,uint param_7)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint *local_38;

  if (param_4 == 0) {
    return;
  }
  if (param_7 == 4) {
    puVar11 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar12 = ((uint)param_3 >> 5) * 0x13c6f;
    puVar11 = (undefined4 *)*puVar11;
    local_38 = puVar11 + 0x51;
    uVar14 = (uint)puVar11 >> 1 | 0x80000000;
    uVar7 = puVar11[0x51];
    do {
      uVar3 = DAT_00030340;
      iVar10 = (uVar12 >> 0x10) * 4;
      uVar5 = *(uint *)(DAT_00030380 + (uVar12 >> 0x10) * 4);
      if (uVar14 != uVar5) {
        if ((int)uVar5 < 0) goto LAB_0001aa5c;
        if (uVar7 < uVar5 >> 3) {
          DataMemoryBarrier(0x1b);
          puVar9 = (undefined4 *)puVar11[0x2b];
          puVar4 = puVar9 + puVar11[0x2a] * 2;
          for (; puVar9 != puVar4; puVar9 = puVar9 + 2) {
            if (uVar14 != *(uint *)*puVar9 && (uint)puVar9[1] >> 3 != *(uint *)*puVar9 >> 3)
            goto LAB_0001a736;
          }
          DataMemoryBarrier(0x1b);
          *local_38 = DAT_00030340;
          uVar7 = uVar3;
        }
        puVar8 = (uint *)(DAT_00030380 + iVar10);
        do {
          ExclusiveAccess(puVar8);
          uVar3 = *puVar8;
          bVar16 = uVar3 == uVar5;
          if (!bVar16) goto LAB_0001a8ac;
          bVar16 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar16);
        *puVar8 = uVar14;
        bVar16 = true;
LAB_0001a8ac:
        DataMemoryBarrier(0x1b);
        if (!bVar16) goto LAB_0001aa66;
        DataMemoryBarrier(0x1b);
        iVar6 = puVar11[0x2d];
        if (iVar6 == puVar11[0x2c]) {
          FUN_0001d848(puVar11 + 0x2c);
          iVar6 = puVar11[0x2d];
        }
        iVar1 = puVar11[0x2e];
        puVar11[0x2d] = iVar6 + 1;
        *(int *)(iVar1 + iVar6 * 8) = iVar10 + DAT_00030380;
        *(uint *)(iVar1 + iVar6 * 8 + 4) = uVar3;
      }
      uVar12 = uVar12 + 0x13c6f;
    } while (((int)param_3 + param_4 + 0x1f >> 5) * 0x13c6f >> 0x10 != uVar12 >> 0x10);
    iVar10 = puVar11[0x27];
    uVar12 = param_4 + 3 >> 2;
    iVar6 = uVar12 + 2;
    uVar7 = iVar6 + iVar10;
    if ((uint)puVar11[0x26] < uVar7) {
      FUN_00016690(puVar11 + 0x26,iVar6);
      iVar10 = puVar11[0x27];
      uVar7 = iVar6 + iVar10;
    }
    puVar11[0x27] = uVar7;
    pvVar2 = memcpy((void *)(puVar11[0x28] + iVar10 * 4),param_3,param_4);
    *(size_t *)((int)pvVar2 + (param_4 + 3 & 0xfffffffc)) = param_4;
    uVar7 = 1;
    *(void **)((int)pvVar2 + (uVar12 + 1) * 4) = param_3;
    puVar9 = (undefined4 *)0x0;
    if (param_6 == 0 || param_6 == 7) goto LAB_0001a6f0;
    puVar9 = (undefined4 *)0x0;
  }
  else {
    uVar12 = param_7;
    if (param_7 != 0) {
      uVar12 = 1;
    }
    if (param_7 == 3) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar12 & 1;
    }
    if (uVar7 == 0) {
      puVar11 = (undefined4 *)0x0;
      puVar9 = (undefined4 *)0x0;
      uVar7 = uVar12;
      if (param_6 == 0 || param_6 == 7) goto LAB_0001a6f0;
      if (param_7 == 0 || param_7 == 3) {
        puVar11 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        puVar11 = (undefined4 *)*puVar11;
        local_38 = puVar11 + 0x51;
        uVar14 = (uint)puVar11 >> 1 | 0x80000000;
        puVar9 = (undefined4 *)0x0;
      }
      else {
        puVar11 = (undefined4 *)0x0;
        uVar14 = 0x80000000;
        local_38 = (uint *)&DAT_00000144;
        puVar9 = puVar11;
      }
    }
    else {
      puVar11 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      puVar11 = (undefined4 *)*puVar11;
      uVar3 = ((uint)param_3 >> 5) * 0x13c6f;
      local_38 = puVar11 + 0x51;
      iVar10 = puVar11[0x2a];
      uVar14 = (uint)puVar11 >> 1 | 0x80000000;
      uVar12 = puVar11[0x51];
      do {
        uVar5 = DAT_00030340;
        uVar13 = *(uint *)(DAT_00030380 + (uVar3 >> 0x10) * 4);
        DataMemoryBarrier(0x1b);
        if (uVar12 < uVar13 >> 3) {
          if (-1 < (int)uVar13) {
            DataMemoryBarrier(0x1b);
            puVar9 = (undefined4 *)puVar11[0x2b];
            puVar4 = puVar9 + puVar11[0x2a] * 2;
            for (; puVar9 != puVar4; puVar9 = puVar9 + 2) {
              if (uVar14 != *(uint *)*puVar9 && (uint)puVar9[1] >> 3 != *(uint *)*puVar9 >> 3)
              goto LAB_0001a736;
            }
            DataMemoryBarrier(0x1b);
            *local_38 = DAT_00030340;
            uVar12 = uVar5;
            goto LAB_0001a79e;
          }
          if (uVar14 != uVar13) {
                    /* WARNING: Subroutine does not return */
            FUN_00015a88(puVar11,1,0);
          }
        }
        else {
LAB_0001a79e:
          iVar6 = puVar11[0x2a];
          if (iVar6 == puVar11[0x29]) {
            FUN_0001d848(puVar11 + 0x29);
            iVar6 = puVar11[0x2a];
          }
          iVar1 = puVar11[0x2b];
          puVar11[0x2a] = iVar6 + 1;
          *(uint *)(iVar1 + iVar6 * 8) = DAT_00030380 + (uVar3 >> 0x10) * 4;
          *(uint *)(iVar1 + iVar6 * 8 + 4) = uVar13;
        }
        uVar3 = uVar3 + 0x13c6f;
      } while (((int)param_3 + param_4 + 0x1f >> 5) * 0x13c6f >> 0x10 != uVar3 >> 0x10);
      puVar9 = (undefined4 *)(puVar11[0x2b] + iVar10 * 8);
      if (param_6 == 0 || param_6 == 7) goto LAB_0001a6f0;
    }
  }
  uVar12 = ((uint)param_2 >> 5) * 0x13c6f;
  uVar7 = *local_38;
  do {
    uVar3 = DAT_00030340;
    iVar10 = (uVar12 >> 0x10) * 4;
    uVar5 = *(uint *)(DAT_00030380 + (uVar12 >> 0x10) * 4);
    if (uVar14 != uVar5) {
      if ((int)uVar5 < 0) {
LAB_0001aa5c:
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(puVar11,2,0);
      }
      if (uVar7 < uVar5 >> 3) {
        DataMemoryBarrier(0x1b);
        puVar4 = (undefined4 *)puVar11[0x2b];
        puVar15 = puVar4 + puVar11[0x2a] * 2;
        for (; puVar4 != puVar15; puVar4 = puVar4 + 2) {
          if (uVar14 != *(uint *)*puVar4 && (uint)puVar4[1] >> 3 != *(uint *)*puVar4 >> 3)
          goto LAB_0001a736;
        }
        DataMemoryBarrier(0x1b);
        *local_38 = DAT_00030340;
        uVar7 = uVar3;
      }
      puVar8 = (uint *)(DAT_00030380 + iVar10);
      do {
        ExclusiveAccess(puVar8);
        uVar3 = *puVar8;
        bVar16 = uVar3 == uVar5;
        if (!bVar16) goto LAB_0001a9c4;
        bVar16 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar16);
      *puVar8 = uVar14;
      bVar16 = true;
LAB_0001a9c4:
      DataMemoryBarrier(0x1b);
      if (!bVar16) {
LAB_0001aa66:
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(puVar11,2,bVar16);
      }
      DataMemoryBarrier(0x1b);
      iVar6 = puVar11[0x2d];
      if (iVar6 == puVar11[0x2c]) {
        FUN_0001d848(puVar11 + 0x2c);
        iVar6 = puVar11[0x2d];
      }
      iVar1 = puVar11[0x2e];
      puVar11[0x2d] = iVar6 + 1;
      *(int *)(iVar1 + iVar6 * 8) = iVar10 + DAT_00030380;
      *(uint *)(iVar1 + iVar6 * 8 + 4) = uVar3;
    }
    uVar12 = uVar12 + 0x13c6f;
  } while (((int)param_2 + param_4 + 0x1f >> 5) * 0x13c6f >> 0x10 != uVar12 >> 0x10);
  iVar10 = puVar11[0x27];
  uVar12 = param_4 + 3 >> 2;
  iVar6 = uVar12 + 2;
  uVar7 = iVar6 + iVar10;
  if ((uint)puVar11[0x26] < uVar7) {
    FUN_00016690(puVar11 + 0x26,iVar6);
    iVar10 = puVar11[0x27];
    uVar7 = iVar10 + iVar6;
  }
  puVar11[0x27] = uVar7;
  uVar7 = param_7;
  if (param_7 != 0) {
    uVar7 = 1;
  }
  pvVar2 = memcpy((void *)(puVar11[0x28] + iVar10 * 4),param_2,param_4);
  *(size_t *)((int)pvVar2 + (param_4 + 3 & 0xfffffffc)) = param_4;
  *(void **)((int)pvVar2 + (uVar12 + 1) * 4) = param_2;
LAB_0001a6f0:
  if (param_5 == '\0') {
    memcpy(param_2,param_3,param_4);
  }
  else {
    memmove(param_2,param_3,param_4);
  }
  if (param_7 - 3 < 2) {
    uVar7 = 0;
  }
  else {
    uVar7 = uVar7 & 1;
  }
  if (uVar7 != 0) {
    DataMemoryBarrier(0x1b);
    for (; (undefined4 *)(puVar11[0x2b] + puVar11[0x2a] * 8) != puVar9; puVar9 = puVar9 + 2) {
      if (*(int *)*puVar9 != puVar9[1]) {
LAB_0001a736:
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(puVar11,3,0);
      }
    }
  }
  return;
}
