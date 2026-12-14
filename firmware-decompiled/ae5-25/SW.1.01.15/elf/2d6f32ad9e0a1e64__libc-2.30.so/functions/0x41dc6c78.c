// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_41dc6640、FUN_41dc6a08、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_41dc6cae、DAT_41e61c34，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dc6c78
// 地址：0x41dc6c78
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_41dc6c78(void *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *__dest;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  byte *local_24 [2];

  if (0xfffffffe < param_2) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)(iVar3 + *(int *)(FUN_41dc6df6 + 0x41dc6dea)) = 0xc;
    return 0;
  }
  if (param_1 == (void *)0x0) {
    uVar4 = FUN_41dc6640(param_2,0);
    return uVar4;
  }
  if (param_2 == 0) {
    FUN_41dc6a08();
    return 0;
  }
  piVar1 = (int *)(FUN_41dc6df6 + 0x41dc6c9c);
  do {
    ExclusiveAccess(piVar1);
    bVar7 = *piVar1 == 0;
    if (!bVar7) goto LAB_41dc6cae;
    bVar7 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar7);
  *piVar1 = 1;
  DataMemoryBarrier(0x1b);
  bVar7 = true;
LAB_41dc6cae:
  if (!bVar7) {
    FUN_41dc3328();
  }
  iVar2 = FUN_41dc39ac(param_1,local_24);
  iVar3 = DAT_41e61c34;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e61c34);
    bVar7 = (bool)hasExclusiveAccess(0x41e61c34);
  } while (!bVar7);
  DAT_41e61c34 = 0;
  if (1 < iVar3) {
    FUN_41d88d10(&DAT_41e61c34,0x81,1);
  }
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41dc3c40(0x41e45550);
  }
  if (-1 < (int)(param_2 + 1)) {
    uVar6 = *(uint *)(iVar2 + 4);
    if (param_2 + 0xc < 0x10) {
      uVar5 = 0x10;
    }
    else {
      uVar5 = param_2 + 0xc & 0xfffffff8;
    }
    do {
      ExclusiveAccess(0x41e61c34);
      bVar7 = DAT_41e61c34 == 0;
      if (!bVar7) goto LAB_41dc6d0e;
      bVar7 = (bool)hasExclusiveAccess(0x41e61c34);
    } while (!bVar7);
    DAT_41e61c34 = 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_41dc6d0e:
    if (!bVar7) {
      FUN_41dc3328();
    }
    uVar6 = uVar6 & 0xfffffff8;
    if (*(int *)(iVar2 + 4) << 0x1e < 0) {
      iVar3 = FUN_41dc3eac(iVar2,uVar5);
      if (iVar3 != 0) {
        __dest = (void *)(iVar3 + 8);
        goto LAB_41dc6d4a;
      }
      __dest = param_1;
      if (uVar5 <= uVar6 - 4) goto LAB_41dc6d4a;
      FUN_41dc3c54();
      __dest = (void *)FUN_41dc5ad4(&DAT_41e61c34,param_2 + 1);
      if (__dest != (void *)0x0) {
        memcpy(__dest,param_1,uVar6 - 8);
        FUN_41dc3dcc(iVar2);
        goto LAB_41dc6d4a;
      }
    }
    else {
      FUN_41dc3c54();
      __dest = (void *)FUN_41dc6ac8(&DAT_41e61c34,iVar2,uVar6,uVar5);
      if (__dest != (void *)0x0) goto LAB_41dc6d4a;
    }
  }
  __dest = (void *)0x0;
  *local_24[0] = ~*local_24[0];
LAB_41dc6d4a:
  iVar3 = DAT_41e61c34;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e61c34);
    bVar7 = (bool)hasExclusiveAccess(0x41e61c34);
  } while (!bVar7);
  DAT_41e61c34 = 0;
  if (1 < iVar3) {
    FUN_41d88d10(&DAT_41e61c34,0x81,1);
  }
  uVar4 = FUN_41dc395c(__dest,param_2);
  return uVar4;
}
