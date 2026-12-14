// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00016690，操作全局量 DAT_00030280、LAB_00019404，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019230
// 地址：0x19230
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00019230(undefined4 param_1,void *param_2,void *param_3,size_t param_4,char param_5,
                 int param_6,int param_7)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar6 = DAT_00030280;
  if (param_4 != 0) {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar7 = *piVar4;
    if (param_6 != 0 && param_6 != 7) {
      uVar5 = *(uint *)(iVar7 + 0x144);
      if (-1 < (int)uVar5) {
        if (0x7ffffffd < uVar5) goto LAB_00019404;
        if (uVar5 != DAT_00030280) goto LAB_0001940e;
        do {
          ExclusiveAccess(0x30280);
          bVar8 = DAT_00030280 == uVar5;
          if (!bVar8) goto LAB_00019370;
          bVar8 = (bool)hasExclusiveAccess(0x30280);
        } while (!bVar8);
        bVar8 = true;
        DAT_00030280 = uVar5 | 0x80000000;
LAB_00019370:
        DataMemoryBarrier(0x1b);
        if (!bVar8) goto LAB_00019418;
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        *(uint *)(iVar7 + 0x144) = uVar6 | 0x80000000;
      }
      iVar1 = *(int *)(iVar7 + 0x9c);
      uVar5 = param_4 + 3 >> 2;
      iVar3 = uVar5 + 2;
      uVar6 = iVar3 + iVar1;
      if (*(uint *)(iVar7 + 0x98) < uVar6) {
        FUN_00016690(iVar7 + 0x98);
        iVar1 = *(int *)(iVar7 + 0x9c);
        uVar6 = iVar3 + iVar1;
      }
      *(uint *)(iVar7 + 0x9c) = uVar6;
      pvVar2 = memcpy((void *)(*(int *)(iVar7 + 0xa0) + iVar1 * 4),param_2,param_4);
      *(size_t *)((int)pvVar2 + (param_4 + 3 & 0xfffffffc)) = param_4;
      *(void **)((int)pvVar2 + (uVar5 + 1) * 4) = param_2;
    }
    uVar6 = DAT_00030280;
    if (param_7 == 4) {
      uVar5 = *(uint *)(iVar7 + 0x144);
      if (-1 < (int)uVar5) {
        if (0x7ffffffd < uVar5) {
LAB_00019404:
                    /* WARNING: Subroutine does not return */
          FUN_00015a88(iVar7,9,0);
        }
        if (uVar5 != DAT_00030280) {
LAB_0001940e:
                    /* WARNING: Subroutine does not return */
          FUN_00015a88(iVar7,4,0);
        }
        do {
          ExclusiveAccess(0x30280);
          bVar8 = DAT_00030280 == uVar5;
          if (!bVar8) goto LAB_000193d2;
          bVar8 = (bool)hasExclusiveAccess(0x30280);
        } while (!bVar8);
        bVar8 = true;
        DAT_00030280 = uVar5 | 0x80000000;
LAB_000193d2:
        DataMemoryBarrier(0x1b);
        if (!bVar8) {
LAB_00019418:
                    /* WARNING: Subroutine does not return */
          FUN_00015a88(iVar7,2,bVar8);
        }
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        *(uint *)(iVar7 + 0x144) = uVar6 | 0x80000000;
      }
      iVar1 = *(int *)(iVar7 + 0x9c);
      uVar5 = param_4 + 3 >> 2;
      iVar3 = uVar5 + 2;
      uVar6 = iVar3 + iVar1;
      if (*(uint *)(iVar7 + 0x98) < uVar6) {
        FUN_00016690(iVar7 + 0x98);
        iVar1 = *(int *)(iVar7 + 0x9c);
        uVar6 = iVar1 + iVar3;
      }
      *(uint *)(iVar7 + 0x9c) = uVar6;
      pvVar2 = memcpy((void *)(*(int *)(iVar7 + 0xa0) + iVar1 * 4),param_3,param_4);
      *(size_t *)((int)pvVar2 + (param_4 + 3 & 0xfffffffc)) = param_4;
      *(void **)((int)pvVar2 + (uVar5 + 1) * 4) = param_3;
    }
    if (param_5 == '\0') {
      memcpy(param_2,param_3,param_4);
    }
    else {
      memmove(param_2,param_3,param_4);
    }
    if ((param_7 != 0 && (1 < param_7 - 3U && param_6 != 7)) &&
       (DAT_00030280 != *(uint *)(iVar7 + 0x144))) {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(iVar7,3,0);
    }
  }
  return;
}
