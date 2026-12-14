// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_free_packet、av_freep、av_parser_close，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009e404
// 地址：0x9e404
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0009e404(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_2c [2];

  iVar1 = *(int *)(param_1 + 0x510);
  if (iVar1 != 0) {
    do {
      *(undefined4 *)(param_1 + 0x510) = *(undefined4 *)(iVar1 + 0x50);
      local_2c[0] = iVar1;
      av_free_packet();
      av_freep(local_2c);
      iVar1 = *(int *)(param_1 + 0x510);
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(param_1 + 0x4f4);
  *(undefined4 *)(param_1 + 0x514) = 0;
  if (iVar1 != 0) {
    do {
      *(undefined4 *)(param_1 + 0x4f4) = *(undefined4 *)(iVar1 + 0x50);
      local_2c[0] = iVar1;
      av_free_packet();
      av_freep(local_2c);
      iVar1 = *(int *)(param_1 + 0x4f4);
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(param_1 + 0x508);
  *(undefined4 *)(param_1 + 0x4f8) = 0;
  if (iVar1 != 0) {
    do {
      *(undefined4 *)(param_1 + 0x508) = *(undefined4 *)(iVar1 + 0x50);
      local_2c[0] = iVar1;
      av_free_packet();
      av_freep(local_2c);
      iVar1 = *(int *)(param_1 + 0x508);
    } while (iVar1 != 0);
  }
  uVar6 = *(uint *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x50c) = 0;
  *(undefined4 *)(param_1 + 0x518) = 2500000;
  if (uVar6 != 0) {
    uVar5 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + uVar5 * 4);
      if (*(int *)(iVar1 + 0xf8) != 0) {
        av_parser_close();
        uVar6 = *(uint *)(param_1 + 0x18);
        *(undefined4 *)(iVar1 + 0xf8) = 0;
      }
      uVar3 = 0x80000000;
      uVar2 = 0;
      uVar5 = uVar5 + 1;
      iVar4 = *(int *)(param_1 + 0x530);
      *(undefined4 *)(iVar1 + 0xe0) = 0;
      *(undefined4 *)(iVar1 + 0xe4) = 0x80000000;
      *(undefined4 *)(iVar1 + 0x2a0) = 0;
      *(undefined4 *)(iVar1 + 0x2a4) = 0x80000000;
      iVar4 = *(int *)(iVar4 + 4);
      if (*(int *)(iVar1 + 0xd4) == -0x80000000 && *(int *)(iVar1 + 0xd0) == 0) {
        uVar3 = 0x7ffeffff;
        uVar2 = 0xffffffff;
      }
      *(undefined4 *)(iVar1 + 0xdc) = uVar3;
      *(undefined4 *)(iVar1 + 0xd8) = uVar2;
      *(undefined4 *)(iVar1 + 0x110) = 0;
      *(undefined4 *)(iVar1 + 0x114) = 0x80000000;
      *(undefined4 *)(iVar1 + 0x118) = 0;
      *(undefined4 *)(iVar1 + 0x11c) = 0x80000000;
      *(undefined4 *)(iVar1 + 0x120) = 0;
      *(undefined4 *)(iVar1 + 0x124) = 0x80000000;
      *(undefined4 *)(iVar1 + 0x128) = 0;
      *(undefined4 *)(iVar1 + 300) = 0x80000000;
      *(undefined4 *)(iVar1 + 0x130) = 0;
      *(undefined4 *)(iVar1 + 0x134) = 0x80000000;
      *(undefined4 *)(iVar1 + 0x138) = 0;
      *(undefined4 *)(iVar1 + 0x13c) = 0x80000000;
      *(undefined4 *)(iVar1 + 0x140) = 0;
      *(undefined4 *)(iVar1 + 0x144) = 0x80000000;
      *(undefined4 *)(iVar1 + 0x148) = 0;
      *(undefined4 *)(iVar1 + 0x14c) = 0x80000000;
      *(undefined4 *)(iVar1 + 0x150) = 0;
      *(undefined4 *)(iVar1 + 0x154) = 0x80000000;
      *(undefined4 *)(iVar1 + 0x158) = 0;
      *(undefined4 *)(iVar1 + 0x15c) = 0x80000000;
      *(undefined4 *)(iVar1 + 0x160) = 0;
      *(undefined4 *)(iVar1 + 0x164) = 0x80000000;
      *(undefined4 *)(iVar1 + 0x168) = 0;
      *(undefined4 *)(iVar1 + 0x16c) = 0x80000000;
      *(undefined4 *)(iVar1 + 0x170) = 0;
      *(undefined4 *)(iVar1 + 0x174) = 0x80000000;
      *(undefined4 *)(iVar1 + 0x178) = 0;
      *(undefined4 *)(iVar1 + 0x17c) = 0x80000000;
      *(undefined4 *)(iVar1 + 0x180) = 0;
      *(undefined4 *)(iVar1 + 0x184) = 0x80000000;
      *(undefined4 *)(iVar1 + 0x188) = 0;
      *(undefined4 *)(iVar1 + 0x18c) = 0x80000000;
      *(undefined4 *)(iVar1 + 400) = 0;
      *(undefined4 *)(iVar1 + 0x194) = 0x80000000;
      *(undefined4 *)(iVar1 + 0xec) = 0x9c4;
      if (iVar4 != 0) {
        *(undefined4 *)(iVar1 + 0x2ac) = 1;
      }
    } while (uVar5 < uVar6);
  }
  return;
}
