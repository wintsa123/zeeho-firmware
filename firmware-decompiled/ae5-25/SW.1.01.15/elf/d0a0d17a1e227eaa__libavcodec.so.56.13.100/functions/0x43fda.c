// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00043f56、av_malloc、av_frame_alloc、FUN_00043f2a、av_log，使用字符串 "Cannot allocate buffer "，并访问全局量 DAT_004b05e4，根据条件分支处理。
// 名称：FUN_00043fda
// 地址：0x43fda
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00043fda(int param_1)

{
  int iVar1;
  int iVar2;
  uint extraout_r2;
  uint uVar3;
  uint extraout_r2_00;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;

  piVar5 = *(int **)(param_1 + 0x3c);
  iVar1 = FUN_00043f56(piVar5 + 1,&DAT_004b05e4,0,0xc);
  if ((((iVar1 == 0) &&
       (iVar1 = FUN_00043f56(piVar5 + 9,&DAT_004b0748,&DAT_004b0604,0xa2), iVar1 == 0)) &&
      (iVar1 = FUN_00043f56(piVar5 + 0x11,&DAT_004b077c,&DAT_004b0768,9), iVar1 == 0)) &&
     (((iVar1 = FUN_00043f56(piVar5 + 5,&DAT_004b05f4,0,0xc), iVar1 == 0 &&
       (iVar1 = FUN_00043f56(piVar5 + 0xd,&DAT_004b0758,&DAT_004b06a6,0xa2), iVar1 == 0)) &&
      (iVar1 = FUN_00043f56(piVar5 + 0x15,&DAT_004b078c,&DAT_004b0771,9), iVar1 == 0)))) {
    iVar1 = 0;
    uVar3 = extraout_r2;
    piVar7 = piVar5 + 0x15a;
    do {
      if (iVar1 != 0) {
        uVar3 = 3;
      }
      if (iVar1 == 0) {
        uVar3 = 2;
      }
      iVar2 = (int)(*(int *)(param_1 + 0x78) + 0xfU & 0xfffffff0) >> (uVar3 & 0xff);
      piVar7[3] = iVar2;
      iVar2 = av_malloc(iVar2 << 2);
      *piVar7 = iVar2;
      if (iVar2 == 0) {
        pcVar4 = "Cannot allocate buffer\n";
        goto LAB_000440bc;
      }
      iVar1 = iVar1 + 1;
      uVar3 = extraout_r2_00;
      piVar7 = piVar7 + 1;
    } while (iVar1 != 3);
    iVar1 = av_frame_alloc();
    *piVar5 = iVar1;
    if (iVar1 == 0) {
      uVar6 = 0xfffffff4;
      FUN_00043f2a(param_1);
    }
    else {
      *(undefined4 *)(param_1 + 0x8c) = 5;
      uVar6 = 0;
    }
  }
  else {
    pcVar4 = "Cannot initialise VLCs\n";
LAB_000440bc:
    uVar6 = 0xfffffff4;
    av_log(param_1,0x10,pcVar4);
    FUN_00043ef4(piVar5);
  }
  return uVar6;
}
