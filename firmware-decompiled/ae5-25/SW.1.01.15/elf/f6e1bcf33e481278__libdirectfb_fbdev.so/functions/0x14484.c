// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000143e4、memcpy、FUN_00013244、dfb_gfxcard_lock、FUN_00013ca0，操作全局量 LAB_000144be、LAB_00014562，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014484
// 地址：0x14484
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00014484(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_r3;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *in_stack_00000000;
  undefined4 local_110;
  undefined4 local_10c;
  uint uStack_108;
  undefined1 auStack_c0 [8];
  int local_b8;
  int local_b4;
  undefined4 local_6c;

  iVar4 = *dfb_fbdev;
  piVar1 = (int *)FUN_000143e4(in_r3[10],in_r3[0xb]);
  if (piVar1 == (int *)0x0) {
    piVar1 = memcpy(&local_110,(void *)(iVar4 + 0x48),0x50);
    local_110 = in_r3[10];
    local_10c = in_r3[0xb];
    iVar5 = *dfb_fbdev;
    uStack_108 = (in_r3[2] & 0x7fffff) >> 0x11;
LAB_000144be:
    if ((in_r3[0xb] != piVar1[1]) &&
       ((*(short *)(iVar5 + 0x26) == 0 && (*(short *)(iVar5 + 0x28) == 0)))) goto LAB_00014562;
    iVar2 = FUN_00013244(piVar1,in_r3[2],*in_r3,in_r3[1],0,0,in_r3[5],auStack_c0);
    if ((iVar2 != 0) ||
       (*(uint *)(iVar5 + 0x14) <
        (local_b4 * (((in_r3[2] & 0x3fffffff) >> 0x1a) + 4) >> 2) *
        (local_b8 * ((in_r3[2] & 0x7fffff) >> 0x11) + 7 >> 3))) goto LAB_00014562;
    local_6c = 2;
    dfb_gfxcard_lock(0xf);
    iVar5 = FUN_00013ca0(0x4601,auStack_c0,0xa0);
    if (iVar5 < 0) {
      piVar1 = __errno_location();
      iVar5 = *piVar1;
      dfb_gfxcard_unlock();
      iVar5 = errno2result(iVar5);
      uVar3 = 0;
      if (iVar5 != 0) {
        uVar3 = 0x17;
      }
    }
    else {
      dfb_gfxcard_unlock();
      uVar3 = 0;
    }
  }
  else {
    iVar5 = *dfb_fbdev;
    if ((*piVar1 == in_r3[10]) || (*(short *)(iVar5 + 0x24) != 0)) goto LAB_000144be;
LAB_00014562:
    uVar3 = 0x17;
  }
  if (in_r3[6] != 0) {
    uVar3 = uVar3 | 0x20;
  }
  if (((in_r3[8] == 0) || (*(short *)(iVar4 + 0x24) != 0)) &&
     ((in_r3[9] == 0 || ((*(short *)(iVar4 + 0x26) != 0 || (*(short *)(iVar4 + 0x28) != 0)))))) {
    if (in_stack_00000000 == (uint *)0x0) goto joined_r0x0001457a;
  }
  else {
    uVar3 = uVar3 | 0x100;
    if (in_stack_00000000 == (uint *)0x0) {
      return 0x192fa3ad;
    }
  }
  *in_stack_00000000 = uVar3;
joined_r0x0001457a:
  if (uVar3 == 0) {
    return 0;
  }
  return 0x192fa3ad;
}
