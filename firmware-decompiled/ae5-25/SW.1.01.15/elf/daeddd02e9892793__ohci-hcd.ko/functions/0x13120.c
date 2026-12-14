// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataSynchronizationBarrier、msleep、__memzero、disableIRQinterrupts、enableIRQinterrupts，使用字符串 "USB HC reset timed out! "，并访问全局量 LAB_000133be，根据条件分支处理。
// 名称：FUN_00013120
// 地址：0x13120
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00013120(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  bool bVar7;

  param_1[0x6f] = 0;
  if (param_1[0x93] == 0) {
    DataSynchronizationBarrier(0xf);
    uVar1 = *(uint *)(*param_1 + 0x34) & 0x3fff;
    param_2 = 0x7fff0000;
    param_1[0x93] =
         (uint)((ulonglong)(uVar1 * 6 - 0x4ec) * 0x124924925 >> 0x21) * 0x4000 & 0x7fff0000 | uVar1;
  }
  uVar1 = param_1[0x91];
  piVar6 = param_1 + -0x62;
  if ((int)(uVar1 << 0x16) < 0) {
    *(byte *)(*piVar6 + 0x54) = *(byte *)(*piVar6 + 0x54) | 1;
    uVar1 = param_1[0x91];
  }
  if ((uVar1 & 0xc0) == 0x80) {
    uVar2 = 0;
  }
  else {
    bVar7 = (uVar1 & 0x40) != 0;
    uVar1 = uVar1 & 0x200;
    if (bVar7) {
      uVar1 = uVar1 | 0x40;
    }
    param_1[0x91] = uVar1;
    if (bVar7) {
      uVar2 = 10;
    }
    else {
      uVar2 = 0x32;
    }
  }
  iVar4 = *param_1;
  DataSynchronizationBarrier(0xe);
  *(uint *)(iVar4 + 4) = uVar1;
  DataSynchronizationBarrier(0xf);
  msleep(uVar2,param_2,iVar4,*(undefined4 *)(*param_1 + 4),param_4);
  __memzero(param_1[1],0x100);
  disableIRQinterrupts();
  while( true ) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*param_1 + 8) = 1;
    DataSynchronizationBarrier(0xf);
    if (*(int *)(*param_1 + 8) << 0x1f < 0) {
      iVar4 = 0x1d;
      while( true ) {
        (*_dma_release_from_coherent)(0x346dc);
        DataSynchronizationBarrier(0xf);
        if (-1 < *(int *)(*param_1 + 8) << 0x1f) break;
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) {
          enableIRQinterrupts();
          dev_err(*piVar6,"USB HC reset timed out!\n");
          return 0xffffffff;
        }
      }
    }
    if (param_1[0x95] << 0x1d < 0) {
      DataSynchronizationBarrier(0xe);
      *(int *)(*param_1 + 4) = param_1[0x91];
      DataSynchronizationBarrier(0xf);
    }
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*param_1 + 0x20) = 0;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*param_1 + 0x28) = 0;
    DataSynchronizationBarrier(0xe);
    *(int *)(*param_1 + 0x18) = param_1[2];
    uVar1 = param_1[0x93];
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x34) = ~*(uint *)(*param_1 + 0x34) & 0x80000000 | param_1[0x93];
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x40) = ((uVar1 & 0x3fff) * 9) / 10;
    DataSynchronizationBarrier(0xf);
    if (((*(uint *)(*param_1 + 0x34) & 0x3fff0000) != 0) &&
       (DataSynchronizationBarrier(0xf), *(int *)(*param_1 + 0x40) != 0)) break;
    if (param_1[0x95] << 0x1d < 0) {
      enableIRQinterrupts();
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xf);
      dev_err(*piVar6,"init err (%08x %04x)\n",*(undefined4 *)(*param_1 + 0x34),
              *(undefined4 *)(*param_1 + 0x40));
      return 0xffffffb5;
    }
    param_1[0x95] = param_1[0x95] | 4;
  }
  disableIRQinterrupts();
  param_1[-0x38] = param_1[-0x38] | 4;
  *(byte *)(param_1 + -0x37) = *(byte *)(param_1 + -0x37) | 0x10;
  uVar1 = param_1[0x91] & 0x200U | 0x83;
  param_1[0x91] = uVar1;
  DataSynchronizationBarrier(0xe);
  *(uint *)(*param_1 + 4) = uVar1;
  param_1[0x6f] = 2;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0x50) = 0x8000;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0xc) = 0xffffffff;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0x10) = 0x8000005a;
  uVar1 = *(uint *)(*param_1 + 0x48);
  DataSynchronizationBarrier(0xf);
  if (uVar1 == 0xffffffff) {
    param_1[0x6f] = 0;
    uVar5 = 0xfffff6ff;
    uVar3 = param_1[0x95];
  }
  else {
    uVar3 = param_1[0x95];
    if (((int)(uVar3 << 0x1f) < 0) && ((uVar1 & 0xfc0fe000) != 0)) {
      do {
        uVar1 = *(uint *)(*param_1 + 0x48);
        DataSynchronizationBarrier(0xf);
      } while ((uVar1 & 0xfc0fe000) != 0);
      uVar3 = param_1[0x95];
      uVar5 = uVar1 & 0xfffff6ff;
    }
    else {
      uVar5 = uVar1 & 0xfffff6ff;
    }
  }
  if ((uVar3 & 2) == 0) {
    uVar2 = 0;
    if ((uVar3 & 0x101) != 0) {
      uVar5 = uVar5 | 0x200;
      DataSynchronizationBarrier(0xe);
      *(uint *)(*param_1 + 0x48) = uVar5;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x50) = 0x10000;
      goto LAB_000133be;
    }
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*param_1 + 0x50) = 0x10000;
    if ((int)(uVar5 << 0x16) < 0) goto LAB_000133be;
  }
  else {
    uVar5 = uVar1 & 0xfff4ff | 0x1000;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x48) = uVar5;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*param_1 + 0x50) = 0x10000;
  }
  uVar2 = 0xffff0000;
LAB_000133be:
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0x4c) = uVar2;
  DataSynchronizationBarrier(0xf);
  param_1[0x92] = jiffies + 0x1e;
  enableIRQinterrupts();
  for (uVar1 = uVar5 >> 0x17 & 0x1fe; uVar1 != 0; uVar1 = uVar1 - 1) {
    (*_dma_release_from_coherent)(0xccccb60);
  }
  FUN_00012988(param_1);
  return 0;
}
