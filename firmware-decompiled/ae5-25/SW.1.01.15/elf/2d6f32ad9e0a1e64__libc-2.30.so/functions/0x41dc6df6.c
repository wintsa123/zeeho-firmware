// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、FUN_41d88d10、FUN_41dc3c40、DataMemoryBarrier，操作全局量 DAT_41e61c34、LAB_41dc6d0e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dc6df6
// 地址：0x41dc6df6
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc6df6(int *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 byte *param_6)

{
  int iVar1;
  void *__dest;
  int unaff_r5;
  undefined1 *puVar2;
  uint uVar3;
  bool bVar4;
  undefined1 uStack00000110;
  undefined1 uStack00000118;
  undefined1 uStack0000011b;
  undefined1 auStack_7ffffffe [2147483646];

  bVar4 = param_2 == 0;
  while (!bVar4) {
    ExclusiveAccess(param_1);
    param_2 = *param_1;
    bVar4 = (bool)hasExclusiveAccess(param_1);
    if (bVar4) {
      *param_1 = param_4;
    }
  }
  if (1 < param_2) {
    FUN_41d88d10(param_1,0x81,1);
  }
  if (unaff_r5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41dc3c40(0x41e45550);
  }
  if (-1 < (int)&uStack00000110) {
    uVar3 = *(uint *)(unaff_r5 + 4);
    if (&uStack0000011b < (undefined1 *)0x10) {
      puVar2 = (undefined1 *)0x10;
    }
    else {
      puVar2 = &uStack00000118;
    }
    do {
      ExclusiveAccess(0x41e61c34);
      bVar4 = DAT_41e61c34 == 0;
      if (!bVar4) goto LAB_41dc6d0e;
      bVar4 = (bool)hasExclusiveAccess(0x41e61c34);
    } while (!bVar4);
    DAT_41e61c34 = 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_41dc6d0e:
    if (!bVar4) {
      FUN_41dc3328();
    }
    uVar3 = uVar3 & 0xfffffff8;
    if (*(int *)(unaff_r5 + 4) << 0x1e < 0) {
      iVar1 = FUN_41dc3eac();
      if (iVar1 != 0) {
        __dest = (void *)(iVar1 + 8);
        goto LAB_41dc6d4a;
      }
      __dest = (void *)((int)register0x00000054 + 0x280);
      if (puVar2 <= (undefined1 *)(uVar3 - 4)) goto LAB_41dc6d4a;
      FUN_41dc3c54();
      __dest = (void *)FUN_41dc5ad4(&DAT_41e61c34,&uStack00000110);
      if (__dest != (void *)0x0) {
        memcpy(__dest,(void *)((int)register0x00000054 + 0x280),uVar3 - 8);
        FUN_41dc3dcc();
        goto LAB_41dc6d4a;
      }
    }
    else {
      FUN_41dc3c54();
      __dest = (void *)FUN_41dc6ac8(&DAT_41e61c34);
      if (__dest != (void *)0x0) goto LAB_41dc6d4a;
    }
  }
  __dest = (void *)0x0;
  *param_6 = ~*param_6;
LAB_41dc6d4a:
  iVar1 = DAT_41e61c34;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e61c34);
    bVar4 = (bool)hasExclusiveAccess(0x41e61c34);
  } while (!bVar4);
  DAT_41e61c34 = 0;
  if (1 < iVar1) {
    FUN_41d88d10(&DAT_41e61c34,0x81,1);
  }
  FUN_41dc395c(__dest);
  return;
}
