// 功能：功能未能确认；可见对 __memzero、arm_copy_from_user 的调用。
// 名称：fcntl_getlk64
// 地址：0xc04c0768
// 组件：Linux
// 反编译器：Ghidra 12.2

int fcntl_getlk64(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  ushort auStack_b8 [4];
  uint uStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined1 auStack_98 [28];
  undefined4 uStack_7c;
  uint uStack_78;
  byte bStack_74;
  int iStack_70;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;

  puVar4 = auStack_b8;
  uVar3 = *(uint *)(((uint)auStack_b8 & 0xffffe000) + 8);
  if (param_3 < 0xffffffe0 && param_3 + 0x20 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    iVar1 = 0x20;
LAB_c04c0872:
    __memzero(puVar4,iVar1);
    return -0xe;
  }
  iVar1 = arm_copy_from_user(auStack_b8,param_3,0x20);
  puVar4 = (ushort *)(auStack_98 + -iVar1);
  if (iVar1 != 0) goto LAB_c04c0872;
  if (1 < auStack_b8[0]) {
    return -0x16;
  }
  iVar1 = flock64_to_posix_lock(param_1,auStack_98,auStack_b8);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_2 == 0x24) {
    if (iStack_a0 != 0) {
      return -0x16;
    }
    uStack_78 = uStack_78 | 0x400;
    uStack_7c = param_1;
  }
  iVar1 = vfs_test_lock(param_1,auStack_98);
  if (iVar1 != 0) {
    return iVar1;
  }
  auStack_b8[0] = (ushort)bStack_74;
  if (bStack_74 != 2) {
    if ((int)(uStack_78 << 0x15) < 0) {
      iStack_70 = -1;
    }
    uStack_b0 = uStack_58;
    iStack_ac = iStack_54;
    if (iStack_4c == 0x7fffffff && uStack_50 == 0xffffffff) {
      iStack_a8 = 0;
      iStack_a4 = 0;
    }
    else {
      iStack_a8 = (uStack_50 + 1) - uStack_58;
      iStack_a4 = ((iStack_4c + (uint)(0xfffffffe < uStack_50)) - iStack_54) -
                  (uint)(uStack_50 + 1 < uStack_58);
    }
    auStack_b8[1] = 0;
    iStack_a0 = iStack_70;
  }
  uVar3 = *(uint *)(((uint)auStack_b8 & 0xffffe000) + 8);
  if (param_3 < 0xffffffe0 && param_3 + 0x20 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar2 = arm_copy_to_user(param_3,auStack_b8,0x20);
    iVar1 = 0;
    if (iVar2 == 0) goto LAB_c04c084a;
  }
  iVar1 = -0xe;
LAB_c04c084a:
  locks_release_private(auStack_98);
  return iVar1;
}
