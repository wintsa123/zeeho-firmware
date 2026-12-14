// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_log，使用字符串 "Cannot allocate memory. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0027aabc
// 地址：0x27aabc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0027aabc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;

  iVar2 = *(int *)(param_1 + 0x2c8);
  iVar1 = *(int *)(param_1 + 0x2cc);
  iVar3 = *(int *)(param_1 + 0x2d0);
  iVar5 = iVar2 * iVar1 + iVar1;
  bVar6 = iVar2 << 0x1f < 0;
  iVar2 = iVar2 * 2 * iVar3 + iVar3;
  if (bVar6) {
    iVar3 = iVar3 + iVar1;
  }
  iVar1 = iVar2 + iVar5 * 2;
  if (bVar6) {
    iVar1 = iVar1 + iVar3 * 2;
  }
  *(undefined4 *)(param_1 + 0x780) = 0;
  *(undefined4 *)(param_1 + 0x784) = 0;
  *(undefined4 *)(param_1 + 0x77c) = 0;
  *(undefined4 *)(param_1 + 4000) = 0;
  *(undefined4 *)(param_1 + 0xf90) = 0;
  *(undefined4 *)(param_1 + 0x778) = 0;
  if (*(int *)(param_1 + 0x288) != 0) {
    iVar3 = av_mallocz(0x100);
    *(int *)(param_1 + 0xfa8) = iVar3;
    if (iVar3 == 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
      return 0xffffffff;
    }
    iVar3 = av_mallocz(0x100);
    *(int *)(param_1 + 0xfac) = iVar3;
    if (iVar3 == 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
      return 0xffffffff;
    }
    if (*(int *)(*(int *)(param_1 + 0x254) + 0x138) != 0) {
      iVar3 = av_mallocz(0x200);
      *(int *)(param_1 + 0x1370) = iVar3;
      if (iVar3 == 0) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
        return 0xffffffff;
      }
    }
  }
  iVar3 = av_mallocz(0xc00);
  *(int *)(param_1 + 0x17e8) = iVar3;
  if (iVar3 == 0) {
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n",0x17e8,param_4);
    return 0xffffffff;
  }
  *(int *)(param_1 + 0x17e4) = iVar3;
  *(int *)(param_1 + 0x17b4) = iVar3;
  *(int *)(param_1 + 0x17b8) = iVar3 + 0x80;
  *(int *)(param_1 + 0x17bc) = iVar3 + 0x100;
  *(int *)(param_1 + 0x17c0) = iVar3 + 0x180;
  *(int *)(param_1 + 0x17c4) = iVar3 + 0x200;
  *(int *)(param_1 + 0x17c8) = iVar3 + 0x280;
  *(int *)(param_1 + 0x17cc) = iVar3 + 0x300;
  *(int *)(param_1 + 0x17d0) = iVar3 + 0x380;
  *(int *)(param_1 + 0x17d4) = iVar3 + 0x400;
  *(int *)(param_1 + 0x17d8) = iVar3 + 0x480;
  *(int *)(param_1 + 0x17dc) = iVar3 + 0x500;
  *(int *)(param_1 + 0x17e0) = iVar3 + 0x580;
  if (*(int *)(*(int *)(param_1 + 0x254) + 0x34) == 0x32524356) {
    uVar4 = *(undefined4 *)(param_1 + 0x17c8);
    *(undefined4 *)(param_1 + 0x17c8) = *(undefined4 *)(param_1 + 0x17c4);
    *(undefined4 *)(param_1 + 0x17c4) = uVar4;
  }
  if (*(int *)(param_1 + 0x26c) != 2) {
    return 0;
  }
  iVar3 = av_mallocz(iVar1 * 0x20);
  *(int *)(param_1 + 0x754) = iVar3;
  if (iVar3 == 0 && iVar1 * 0x20 != 0) {
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n",iVar3,param_4);
    return 0xffffffff;
  }
  iVar1 = iVar3 + (*(int *)(param_1 + 0x2cc) + 1 + iVar2) * 0x20;
  *(int *)(param_1 + 0x75c) = iVar1;
  *(int *)(param_1 + 0x760) = iVar1 + iVar5 * 0x20;
  *(int *)(param_1 + 0x758) = iVar3 + (*(int *)(param_1 + 0x2d0) + 1) * 0x20;
  return 0;
}
