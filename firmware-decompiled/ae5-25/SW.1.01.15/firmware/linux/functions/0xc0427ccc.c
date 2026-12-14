// 功能：设置进程 auxv 向量：通过 arm_copy_from_user 从用户态复制 auxv，校验长度后用 mmiocpy 写入 mm 缓冲区，不足部分清零。
// 名称：prctl_set_auxv
// 地址：0xc0427ccc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 prctl_set_auxv(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_c0 [160];
  uint uStack_20;
  uint uStack_1c;

  if (0xa8 < param_3) {
    return 0xffffffea;
  }
  uVar2 = *(uint *)(((uint)auStack_c0 & 0xffffe000) + 8);
  if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    uStack_20 = arm_copy_from_user(auStack_c0);
  }
  else {
    uStack_20 = param_3;
  }
  if (uStack_20 == 0) {
    uStack_1c = uStack_20;
    mmiocpy((void *)(param_1 + 0x9c),auStack_c0,param_3);
    uVar1 = 0;
  }
  else {
    __memzero(auStack_c0 + (param_3 - uStack_20),uStack_20);
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
