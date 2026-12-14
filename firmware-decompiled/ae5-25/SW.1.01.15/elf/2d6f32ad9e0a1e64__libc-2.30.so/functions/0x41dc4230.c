// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3c40、malloc_consolidate，使用字符串 "malloc_consolidate(): invalid chunk size"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dc4230
// 地址：0x41dc4230
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc4230(int param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;

  puVar6 = (undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 8) = 0;
  do {
    do {
      ExclusiveAccess(puVar6);
      puVar4 = (uint *)*puVar6;
      bVar1 = (bool)hasExclusiveAccess(puVar6);
    } while (!bVar1);
    *puVar6 = 0;
    DataMemoryBarrier(0x1b);
    if (puVar4 != (uint *)0x0) {
      while( true ) {
        uVar2 = puVar4[1];
        if (puVar6 != (undefined4 *)(param_1 + ((uVar2 >> 3) + 1) * 4)) {
                    /* WARNING: Subroutine does not return */
          FUN_41dc3c40("malloc_consolidate(): invalid chunk size");
        }
        uVar5 = uVar2 & 0xfffffff8;
        iVar7 = (int)puVar4 + uVar5;
        puVar8 = (uint *)puVar4[2];
        uVar3 = *(uint *)(iVar7 + 4) & 0xfffffff8;
        if (-1 < (int)(uVar2 << 0x1f)) {
          uVar2 = *puVar4;
          puVar4 = (uint *)((int)puVar4 - uVar2);
          uVar5 = uVar5 + uVar2;
          if ((puVar4[1] & 0xfffffff8) != uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_41dc3c40("corrupted size vs. prev_size in fastbins");
          }
          FUN_41dc41ac(puVar4);
        }
        if (*(int *)(param_1 + 0x34) == iVar7) {
          puVar4[1] = uVar5 + uVar3 | 1;
          *(uint **)(param_1 + 0x34) = puVar4;
        }
        else {
          if (*(int *)(iVar7 + uVar3 + 4) << 0x1f < 0) {
            *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 0xfffffffe;
          }
          else {
            uVar5 = uVar5 + uVar3;
            FUN_41dc41ac(iVar7);
          }
          uVar2 = *(uint *)(param_1 + 0x3c);
          *(uint **)(param_1 + 0x3c) = puVar4;
          *(uint **)(uVar2 + 0xc) = puVar4;
          if (0x1ff < uVar5) {
            puVar4[4] = 0;
            puVar4[5] = 0;
          }
          puVar4[3] = (uint)(param_1 + 0x34);
          puVar4[1] = uVar5 | 1;
          puVar4[2] = uVar2;
          *(uint *)((int)puVar4 + uVar5) = uVar5;
        }
        if (puVar8 == (uint *)0x0) break;
        puVar4 = puVar8;
      }
    }
    puVar6 = puVar6 + 1;
  } while (puVar6 != (undefined4 *)(param_1 + 0x34));
  return;
}
