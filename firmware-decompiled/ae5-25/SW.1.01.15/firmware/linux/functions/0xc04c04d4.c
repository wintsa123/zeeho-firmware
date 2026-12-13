// 功能：功能未能确认；可见对 __memzero、arm_copy_from_user 的调用。
// 名称：fcntl_getlk
// 地址：0xc04c04d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int fcntl_getlk(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  bool bVar5;
  ushort auStack_a8 [2];
  uint uStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [28];
  undefined4 uStack_7c;
  uint uStack_78;
  byte bStack_74;
  int iStack_70;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;

  puVar4 = auStack_a8;
  uVar3 = *(uint *)(((uint)auStack_a8 & 0xffffe000) + 8);
  if (param_3 < 0xfffffff0 && param_3 + 0x10 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    iVar1 = 0x10;
LAB_c04c05f0:
    __memzero(puVar4,iVar1);
    return -0xe;
  }
  iVar1 = arm_copy_from_user(auStack_a8,param_3,0x10);
  puVar4 = (ushort *)(auStack_98 + -iVar1);
  if (iVar1 != 0) goto LAB_c04c05f0;
  if (1 < auStack_a8[0]) {
    return -0x16;
  }
  iVar1 = flock_to_posix_lock(param_1,auStack_98,auStack_a8);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_2 == 0x24) {
    if (iStack_9c != 0) {
      return -0x16;
    }
    uStack_78 = uStack_78 | 0x400;
    uStack_7c = param_1;
  }
  iVar1 = vfs_test_lock(param_1,auStack_98);
  if (iVar1 != 0) {
    return iVar1;
  }
  auStack_a8[0] = (ushort)bStack_74;
  if (bStack_74 == 2) {
LAB_c04c05b0:
    uVar3 = *(uint *)(((uint)auStack_a8 & 0xffffe000) + 8);
    if (param_3 < 0xfffffff0 && param_3 + 0x10 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      iVar2 = arm_copy_to_user(param_3,auStack_a8,0x10);
      iVar1 = 0;
      if (iVar2 == 0) goto LAB_c04c05ce;
    }
    iVar1 = -0xe;
  }
  else {
    if ((int)(uStack_78 << 0x15) < 0) {
      iStack_70 = -1;
    }
    iStack_9c = iStack_70;
    if (iStack_54 < (int)(uint)(uStack_58 < 0x80000000)) {
      uVar3 = iStack_4c + -1 + (uint)(0x7fffffff < uStack_50);
      if (uVar3 == 0x7fffffff) {
        uVar3 = uStack_50 + 0x80000000;
      }
      if (0x7ffffffe < uVar3) {
        bVar5 = uStack_50 != 0xffffffff;
        if (iStack_4c != 0x7fffffff || bVar5) {
          uStack_50 = uStack_50 + 1;
        }
        uStack_a4 = uStack_58;
        if (iStack_4c != 0x7fffffff || bVar5) {
          iStack_a0 = uStack_50 - uStack_58;
        }
        else {
          iStack_a0 = 0;
        }
        auStack_a8[1] = 0;
        goto LAB_c04c05b0;
      }
    }
    iVar1 = -0x4b;
  }
LAB_c04c05ce:
  locks_release_private(auStack_98);
  return iVar1;
}
