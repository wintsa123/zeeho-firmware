// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000aa014、FUN_000aa2d8、FUN_00046efc、cipher、FUN_0004704e，使用字符串 "Invalid group cipher (%d)."，并访问全局量 LAB_000aa3ee，根据条件分支处理。
// 名称：FUN_000aa356
// 地址：0xaa356
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000aa356(int param_1)

{
  int iVar1;
  int iVar2;
  void *__dest;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  size_t __size;
  undefined1 *puVar8;
  char cVar9;
  undefined8 uVar10;
  undefined1 local_a0 [2];
  undefined2 local_9e;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined2 local_8c;
  byte local_8a;
  undefined1 local_89;
  undefined1 local_88 [104];

  puVar6 = local_a0;
  if (*(int *)(param_1 + 0x3c) == 8) {
    local_a0[0] = 0xdd;
    local_9e = 0x6f50;
    local_9c = 0xf00129a;
    uStack_98 = 0x107ac;
    local_94 = 0x4ac0f00;
    uStack_90 = 0x6f500001;
    local_8c = 0x19a;
    if (*(int *)(param_1 + 0x7c) == 0) {
      local_8a = 0;
    }
    else {
      local_8a = 0xc;
    }
    if (*(int *)(param_1 + 0x90) != 0) {
      if (*(int *)(param_1 + 0x90) == 2) {
        local_8a = local_8a | 0xc0;
      }
      else {
        local_8a = local_8a | 0x80;
      }
    }
    puVar6 = local_88;
    local_89 = 0;
    local_a0[1] = 0x16;
  }
  else if (*(int *)(param_1 + 0x3c) << 0x1e < 0) {
    iVar2 = FUN_000aa014(param_1 + 0x38,local_a0,0x80,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar10 = FUN_000aa2d8(param_1 + 0x38,local_a0 + iVar2,
                          local_88 + (0x68 - (int)(local_a0 + iVar2)));
    iVar2 = (int)uVar10;
    if (iVar2 < 0) {
      return iVar2;
    }
    puVar6 = (undefined1 *)((int)((ulonglong)uVar10 >> 0x20) + iVar2);
  }
  if (*(int *)(param_1 + 0x3c) << 0x1f < 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x4c);
    *puVar6 = 0xdd;
    puVar6[2] = 0;
    puVar6[3] = 0x50;
    puVar6[4] = 0xf2;
    puVar6[5] = 1;
    puVar6[7] = 0;
    puVar6[6] = 1;
    iVar2 = FUN_00046efc(1,uVar3);
    if (iVar2 == 0) {
      uVar5 = *(uint *)(param_1 + 0x4c);
      pcVar4 = "Invalid group cipher (%d).";
    }
    else {
      puVar8 = puVar6 + 0xe;
      puVar6[0xb] = (char)iVar2;
      puVar6[8] = (char)((uint)iVar2 >> 0x18);
      uVar3 = *(undefined4 *)(param_1 + 0x48);
      puVar6[9] = (char)((uint)iVar2 >> 0x10);
      puVar6[10] = (char)((uint)iVar2 >> 8);
      iVar2 = FUN_0004704e(puVar8,uVar3);
      if (iVar2 != 0) {
        puVar6[0xd] = (char)((uint)iVar2 >> 8);
        uVar5 = *(uint *)(param_1 + 0x44);
        puVar6[0xc] = (char)iVar2;
        cVar9 = (uVar5 & 1) != 0;
        if ((bool)cVar9) {
          puVar8[iVar2 * 4 + 4] = 0xf2;
          iVar1 = iVar2 * 4 + 6;
          puVar8[iVar2 * 4 + 2] = 0;
          puVar8[iVar2 * 4 + 3] = 0x50;
          puVar8[iVar2 * 4 + 5] = 1;
        }
        else {
          iVar1 = iVar2 * 4 + 2;
        }
        puVar7 = puVar8 + iVar1;
        if ((int)(uVar5 << 0x1e) < 0) {
          *puVar7 = 0;
          cVar9 = cVar9 + '\x01';
          puVar7[1] = 0x50;
          puVar7[2] = 0xf2;
          puVar7[3] = 2;
          puVar7 = puVar7 + 4;
        }
        else if (!(bool)cVar9) {
          pcVar4 = "Invalid key management type (%d).";
          goto LAB_000aa3ee;
        }
        puVar8[iVar2 * 4 + 1] = 0;
        puVar8[iVar2 * 4] = cVar9;
        iVar2 = (int)puVar7 - (int)puVar6;
        puVar6[1] = (char)iVar2 + -2;
        puVar6 = puVar7;
        if (iVar2 < 0) {
          return iVar2;
        }
        goto LAB_000aa4ba;
      }
      uVar5 = *(uint *)(param_1 + 0x48);
      pcVar4 = "Invalid pairwise cipher (%d).";
    }
LAB_000aa3ee:
    FUN_000204c8(2,pcVar4,uVar5);
  }
  else {
LAB_000aa4ba:
    __size = (int)puVar6 - (int)local_a0;
    free(*(void **)(param_1 + 0xe8));
    __dest = malloc(__size);
    *(void **)(param_1 + 0xe8) = __dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,local_a0,__size);
      *(size_t *)(param_1 + 0xec) = __size;
      return 0;
    }
  }
  return -1;
}
