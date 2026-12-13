// 功能：功能未能确认；可见对 __fdget、locks_alloc_lock 的调用。
// 名称：sys_flock
// 地址：0xc04c03d0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_flock(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_98 [128];

  uVar1 = __fdget();
  uVar6 = uVar1 & 0xfffffffc;
  if (uVar6 == 0) {
    return 0xfffffff7;
  }
  uVar3 = param_2 & 0xfffffffb;
  if (uVar3 == 8) {
    uVar3 = 2;
LAB_c04c041a:
    uVar5 = locks_alloc_lock();
    if (uVar5 == 0) {
      uVar3 = 0xfffffff4;
      goto LAB_c04c048c;
    }
    *(uint *)(uVar5 + 0x3c) = uVar6;
    *(uint *)(uVar5 + 0x1c) = uVar6;
    uVar2 = *(undefined4 *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x1ec);
    *(undefined4 *)(uVar5 + 0x20) = 2;
    *(char *)(uVar5 + 0x24) = (char)uVar3;
    *(undefined4 *)(uVar5 + 0x28) = uVar2;
    *(undefined4 *)(uVar5 + 0x48) = 0xffffffff;
    *(undefined4 *)(uVar5 + 0x4c) = 0x7fffffff;
LAB_c04c0450:
    if (uVar5 < 0xfffff001) {
      if ((param_2 & 4) == 0) {
        *(uint *)(uVar5 + 0x20) = *(uint *)(uVar5 + 0x20) | 0x80;
      }
      pcVar4 = *(code **)(*(int *)(uVar6 + 0x14) + 0x54);
      if ((pcVar4 == (code *)0x0) ||
         (*(int *)(*(int *)(*(int *)(uVar6 + 0xc) + 0x5c) + 0x34) << 4 < 0)) {
        uVar3 = locks_lock_inode_wait(*(undefined4 *)(*(int *)(uVar6 + 0xc) + 0x28),uVar5);
      }
      else {
        if ((param_2 & 4) == 0) {
          uVar2 = 7;
        }
        else {
          uVar2 = 6;
        }
        uVar3 = (*pcVar4)(uVar6,uVar2,uVar5);
      }
      locks_free_lock(uVar5);
      goto LAB_c04c048c;
    }
  }
  else {
    if ((-1 < (int)(param_2 << 0x1a)) && ((*(uint *)(uVar6 + 0x20) & 3) == 0)) {
      uVar3 = 0xfffffff7;
      goto LAB_c04c048c;
    }
    if ((int)(uVar3 << 0x1a) < 0) {
      uVar3 = param_2 & 0xe0;
      goto LAB_c04c041a;
    }
    if (uVar3 - 1 < 8) {
      uVar5 = *(uint *)(&DAT_c06d3d78 + (uVar3 - 1) * 4);
      uVar3 = uVar5;
      if (-1 < (int)uVar5) goto LAB_c04c041a;
      goto LAB_c04c0450;
    }
    uVar5 = 0xffffffea;
  }
  uVar3 = uVar5;
LAB_c04c048c:
  if ((int)(uVar1 << 0x1f) < 0) {
    fput(uVar6);
    return uVar3;
  }
  return uVar3;
}
