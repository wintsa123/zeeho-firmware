// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00035420、av_log、abort、FUN_0003537c、FUN_00037758，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_000895ec，根据条件分支处理。
// 名称：FUN_00034da0
// 地址：0x34da0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00034da0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x3c);
  *(int *)(iVar6 + 4) = param_1;
  *(undefined4 *)(iVar6 + 0x66ccc) = 8;
  *(undefined4 *)(iVar6 + 0x66cd0) = 1;
  *(undefined4 *)(param_1 + 0x31c) = 8;
  *(undefined4 *)(&DAT_000895ec + iVar6) = 1;
  FUN_00035420(iVar6 + 0x214,8,1);
  if (*(int *)(iVar6 + 0x1890) != 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","h->sps.bit_depth_chroma == 0","libavcodec/h264.c",
           0x286);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_0003537c(iVar6 + 0x29c);
  FUN_00037758(iVar6 + 700,8);
  FUN_00035ce8(iVar6 + 0xf3c,*(undefined4 *)(*(int *)(iVar6 + 4) + 0x30),8,1);
  *(undefined4 *)(iVar6 + 0x67154) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x13e8) = 0xffffffff;
  FUN_0003de18(iVar6 + 8,*(undefined4 *)(iVar6 + 4));
  FUN_0004dac0(iVar6 + 0x20c,8);
  memset((void *)(iVar6 + 0x18e4),0x10,0x60);
  memset((void *)(iVar6 + 0x1944),0x10,0x80);
  uVar1 = *(undefined4 *)(param_1 + 0x2a4);
  uVar2 = *(undefined4 *)(param_1 + 0x58);
  iVar3 = *(int *)(param_1 + 0xb0);
  *(undefined4 *)(&DAT_0002afcc + iVar6) = 3;
  *(undefined4 *)(iVar6 + 0x894e0) = 1;
  *(undefined4 *)(iVar6 + 0xecc) = uVar1;
  *(undefined4 *)(iVar6 + 0xec8) = uVar2;
  if (iVar3 == 0) {
    *(undefined4 *)(iVar6 + 0xec0) = 1;
  }
  *(undefined4 *)(param_1 + 400) = 1;
  FUN_00034f94();
  FUN_000a2008();
  *(undefined4 *)(iVar6 + 0xe88) = 0;
  *(undefined4 *)(param_1 + 0x31c) = 8;
  *(undefined4 *)(iVar6 + 0x188c) = 8;
  *(int *)(iVar6 + 0x89458) = iVar6;
  *(undefined4 *)(iVar6 + 0x89124) = 0x80000000;
  *(undefined4 *)(iVar6 + 0x89128) = 0x80000000;
  puVar4 = (undefined4 *)(iVar6 + 0x890e0);
  do {
    puVar5 = puVar4 + 1;
    *puVar4 = 0x80000000;
    puVar4 = puVar5;
  } while ((undefined4 *)(iVar6 + 0x89120) != puVar5);
  *(undefined4 *)(iVar6 + 0x67174) = 0x10000;
  *(undefined4 *)(iVar6 + 0x67184) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x66c6c) = 0xffffffff;
  *(undefined4 *)(&DAT_00089538 + iVar6) = 0xffffffff;
  FUN_0013f424(iVar6);
  if (*(int *)(param_1 + 0x30) == 0x1c) {
    if (*(int *)(param_1 + 0x70) == 1) {
      iVar3 = *(int *)(iVar6 + 4);
      if (*(int *)(iVar3 + 0x6c) < 0x3fffffff) {
        *(int *)(iVar3 + 0x6c) = *(int *)(iVar3 + 0x6c) << 1;
      }
      else {
        *(int *)(iVar3 + 0x68) = *(int *)(iVar3 + 0x68) / 2;
      }
    }
    *(undefined4 *)(param_1 + 0x70) = 2;
  }
  if (((*(int *)(param_1 + 100) < 1) || (*(int *)(param_1 + 0x60) == 0)) ||
     (iVar3 = FUN_00112020(iVar6), -1 < iVar3)) {
    if (*(int *)(iVar6 + 0x1680) != 0) {
      if (*(int *)(*(int *)(iVar6 + 4) + 0xb0) < *(int *)(iVar6 + 0x1684)) {
        *(int *)(*(int *)(iVar6 + 4) + 0xb0) = *(int *)(iVar6 + 0x1684);
        *(undefined4 *)(iVar6 + 0xec0) = 0;
      }
    }
    iVar3 = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 4) = 1;
    FUN_00112a30(iVar6);
  }
  else {
    FUN_00034d64(iVar6);
  }
  return iVar3;
}
