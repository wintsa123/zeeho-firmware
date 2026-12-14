// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e8f74、FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000395ac
// 地址：0x395ac
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000395ac(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  uint uVar7;
  undefined *puVar8;
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  undefined1 *local_a0;
  uint local_9c;
  uint local_98;
  undefined4 uStack_94;

  iVar1 = FUN_000e8f74();
  local_9c = 0;
  local_98 = 0;
  local_a0 = (undefined1 *)0x0;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_00039832:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar7 = DAT_00187970 + 0xfff & -DAT_00187970;
  puVar2 = (undefined1 *)FUN_000e538c(uVar7,"InternalMmapVector");
  FUN_000e29fc(puVar2,local_a0,local_98);
  FUN_000e5414(local_a0,local_9c);
  local_a0 = puVar2;
  local_9c = uVar7;
  if (local_98 < 0x1000) {
    if (uVar7 < 0x1000) {
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
      if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_00039832;
      uVar7 = DAT_00187970 + 0xfff & -DAT_00187970;
      puVar2 = (undefined1 *)FUN_000e538c(uVar7,"InternalMmapVector");
      FUN_000e29fc(puVar2,local_a0,local_98);
      FUN_000e5414(local_a0,local_9c);
      local_a0 = puVar2;
      local_9c = uVar7;
    }
    FUN_000e2a6c(local_a0 + local_98,0,0x1000 - local_98);
  }
  local_98 = 0x1000;
  uStack_94 = 0;
  *local_a0 = 0;
  if (iVar1 == 0) {
    puVar6 = &DAT_00115a58;
  }
  else {
    puVar6 = &DAT_00100054;
  }
  FUN_000e6f30(&local_a0,&DAT_000fff88,puVar6);
  uVar7 = (*(byte *)(param_1 + 0x25) & 0x3f) >> 4;
  if (uVar7 == 2) {
    FUN_000e6f30(&local_a0,"%p is located %zd bytes inside of",*(undefined4 *)(param_1 + 0x14),
                 *(undefined4 *)(param_1 + 0x18));
  }
  else if (uVar7 == 3) {
    FUN_000e6f30(&local_a0,"%p is located somewhere around (this is AddressSanitizer bug!)",
                 *(undefined4 *)(param_1 + 0x14));
  }
  else if (uVar7 == 1) {
    FUN_000e6f30(&local_a0,"%p is located %zd bytes to the right of",*(undefined4 *)(param_1 + 0x14)
                 ,*(undefined4 *)(param_1 + 0x18));
  }
  else {
    FUN_000e6f30(&local_a0,"%p is located %zd bytes to the left of",*(undefined4 *)(param_1 + 0x14),
                 *(undefined4 *)(param_1 + 0x18));
  }
  FUN_000e6f30(&local_a0," %zu-byte region [%p,%p)\n",*(int *)(param_1 + 0x20),
               *(int *)(param_1 + 0x1c),*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x1c));
  if (iVar1 == 0) {
    puVar6 = &DAT_00115a58;
  }
  else {
    puVar6 = &DAT_00100060;
  }
  FUN_000e6f30(&local_a0,&DAT_000fff88,puVar6);
  FUN_000e6ef0(&DAT_000fff88,local_a0);
  FUN_000e5414(local_a0,local_9c);
  iVar1 = FUN_000da9e0();
  FUN_000e3aa8(iVar1 + 0x10);
  iVar1 = FUN_000daa24(*(undefined4 *)(param_1 + 4));
  FUN_0003846c(auStack_b8,*(undefined4 *)(param_1 + 0xc));
  iVar3 = FUN_000e8f74();
  if (*(int *)(param_1 + 8) == 0xffffff) {
    if (iVar3 == 0) {
      FUN_000384c8(&local_a0,*(undefined4 *)(iVar1 + 4),iVar1 + 0x24);
      puVar6 = &DAT_00115a58;
      puVar8 = &DAT_00115a58;
    }
    else {
      FUN_000384c8(&local_a0,*(undefined4 *)(iVar1 + 4),iVar1 + 0x24);
      puVar6 = &DAT_00100348;
      puVar8 = &DAT_00100060;
    }
    FUN_000e6ef0("%sallocated by thread %s here:%s\n",puVar6,&local_a0,puVar8);
    FUN_000e8534(auStack_b8);
    puVar5 = (undefined4 *)FUN_000dbd74();
    if (puVar5 != (undefined4 *)0x0) {
      FUN_00038580(*puVar5);
    }
  }
  else {
    iVar4 = FUN_000daa24(*(int *)(param_1 + 8));
    if (iVar3 == 0) {
      FUN_000384c8(&local_a0,*(undefined4 *)(iVar4 + 4),iVar4 + 0x24);
      puVar6 = &DAT_00115a58;
      puVar8 = &DAT_00115a58;
    }
    else {
      FUN_000384c8(&local_a0,*(undefined4 *)(iVar4 + 4),iVar4 + 0x24);
      puVar6 = &DAT_00100348;
      puVar8 = &DAT_00100060;
    }
    FUN_000e6ef0("%sfreed by thread %s here:%s\n",puVar6,&local_a0,puVar8);
    FUN_0003846c(auStack_ac,*(undefined4 *)(param_1 + 0x10));
    FUN_000e8534(auStack_ac);
    FUN_000384c8(&local_a0,*(undefined4 *)(iVar1 + 4),iVar1 + 0x24);
    FUN_000e6ef0("%spreviously allocated by thread %s here:%s\n",puVar6,&local_a0,puVar8);
    FUN_000e8534(auStack_b8);
    puVar5 = (undefined4 *)FUN_000dbd74();
    if ((puVar5 == (undefined4 *)0x0) || (FUN_00038580(*puVar5), iVar4 != 0)) {
      FUN_00038580(iVar4);
      FUN_00038580(iVar1);
      return;
    }
  }
  FUN_00038580(iVar1);
  return;
}
