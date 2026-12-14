// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_00015a88、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_00030340、DAT_00030380，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001abd8
// 地址：0x1abd8
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001abd8(undefined4 param_1,void *param_2,int param_3,size_t param_4,int param_5)

{
  int iVar1;
  void *pvVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_4 == 0) {
    return;
  }
  if (param_5 != 7) {
    puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar9 = ((uint)param_2 >> 5) * 0x13c6f;
    uVar11 = *puVar3;
    uVar12 = uVar11 >> 1 | 0x80000000;
    uVar4 = *(uint *)(uVar11 + 0x144);
    do {
      uVar5 = DAT_00030340;
      iVar10 = (uVar9 >> 0x10) * 4;
      uVar7 = *(uint *)(DAT_00030380 + (uVar9 >> 0x10) * 4);
      if (uVar12 != uVar7) {
        if ((int)uVar7 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00015a88(uVar11,2,0);
        }
        if (uVar4 < uVar7 >> 3) {
          DataMemoryBarrier(0x1b);
          puVar6 = *(undefined4 **)(uVar11 + 0xac);
          puVar13 = puVar6 + *(int *)(uVar11 + 0xa8) * 2;
          for (; puVar6 != puVar13; puVar6 = puVar6 + 2) {
            if (uVar12 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3) {
                    /* WARNING: Subroutine does not return */
              FUN_00015a88(uVar11,3,0);
            }
          }
          DataMemoryBarrier(0x1b);
          *(uint *)(uVar11 + 0x144) = DAT_00030340;
          uVar4 = uVar5;
        }
        puVar3 = (uint *)(DAT_00030380 + iVar10);
        do {
          ExclusiveAccess(puVar3);
          uVar5 = *puVar3;
          bVar14 = uVar5 == uVar7;
          if (!bVar14) goto LAB_0001ac86;
          bVar14 = (bool)hasExclusiveAccess(puVar3);
        } while (!bVar14);
        *puVar3 = uVar12;
        bVar14 = true;
LAB_0001ac86:
        DataMemoryBarrier(0x1b);
        if (!bVar14) {
                    /* WARNING: Subroutine does not return */
          FUN_00015a88(uVar11,2,bVar14);
        }
        DataMemoryBarrier(0x1b);
        iVar8 = *(int *)(uVar11 + 0xb4);
        if (iVar8 == *(int *)(uVar11 + 0xb0)) {
          FUN_0001d848(uVar11 + 0xb0);
          iVar8 = *(int *)(uVar11 + 0xb4);
        }
        iVar1 = *(int *)(uVar11 + 0xb8);
        *(int *)(uVar11 + 0xb4) = iVar8 + 1;
        *(int *)(iVar1 + iVar8 * 8) = iVar10 + DAT_00030380;
        *(uint *)(iVar1 + iVar8 * 8 + 4) = uVar5;
      }
      uVar9 = uVar9 + 0x13c6f;
    } while (((int)param_2 + param_4 + 0x1f >> 5) * 0x13c6f >> 0x10 != uVar9 >> 0x10);
    iVar10 = *(int *)(uVar11 + 0x9c);
    uVar9 = param_4 + 3 >> 2;
    iVar8 = uVar9 + 2;
    uVar4 = iVar8 + iVar10;
    if (*(uint *)(uVar11 + 0x98) < uVar4) {
      FUN_00016690(uVar11 + 0x98,iVar8);
      iVar10 = *(int *)(uVar11 + 0x9c);
      uVar4 = iVar10 + iVar8;
    }
    *(uint *)(uVar11 + 0x9c) = uVar4;
    pvVar2 = memcpy((void *)(*(int *)(uVar11 + 0xa0) + iVar10 * 4),param_2,param_4);
    *(size_t *)((int)pvVar2 + (param_4 + 3 & 0xfffffffc)) = param_4;
    *(void **)((int)pvVar2 + (uVar9 + 1) * 4) = param_2;
  }
  memset(param_2,param_3,param_4);
  return;
}
