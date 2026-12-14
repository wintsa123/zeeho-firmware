// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、FUN_00035420、FUN_0003537c、FUN_00037758、FUN_00035ce8，使用字符串 "Delayed frames seen. Reenabling low delay req…"，并访问全局量 LAB_001130b0，根据条件分支处理。
// 名称：FUN_00113090
// 地址：0x113090
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00113090(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  if ((*(int *)(param_1 + 0xec8) << 0xc < 0) ||
     ((*(int *)(param_1 + 0x1680) != 0 && (*(int *)(param_1 + 0x1684) == 0)))) {
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(iVar1 + 0xb0);
    if ((1 < iVar2) || (iVar2 = *(int *)(param_1 + 0x89098), iVar2 != 0)) {
      av_log(iVar1,0x18,"Delayed frames seen. Reenabling low delay requires a codec flush.\n",iVar2,
             param_4);
      iVar1 = *(int *)(param_1 + 4);
      if (1 < *(int *)(iVar1 + 0xb0)) goto LAB_001130b0;
      goto LAB_00113186;
    }
    *(undefined4 *)(param_1 + 0xec0) = 1;
    uVar5 = 0;
LAB_00113190:
    *(uint *)(iVar1 + 0xb0) = uVar5;
    iVar2 = *(int *)(param_1 + 0x188c);
    if (*(int *)(iVar1 + 0x31c) == iVar2) {
LAB_001131a2:
      if (*(int *)(&DAT_000895ec + param_1) == *(int *)(param_1 + 0x13f8)) {
        return 0;
      }
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    if (*(int *)(iVar1 + 0xb0) < 2) {
LAB_00113186:
      uVar5 = (uint)(*(int *)(param_1 + 0xec0) == 0);
      goto LAB_00113190;
    }
LAB_001130b0:
    iVar2 = *(int *)(param_1 + 0x188c);
    if (*(int *)(iVar1 + 0x31c) == iVar2) goto LAB_001131a2;
  }
  if ((*(int *)(iVar1 + 0xc) != 0) &&
     (iVar4 = *(int *)(*(int *)(iVar1 + 0xc) + 0x10) << 0x18, iVar4 < 0)) {
    if (iVar2 == 8) {
      iVar4 = 0x13f8;
      iVar3 = *(int *)(param_1 + 0x13f8);
      if (iVar3 < 2) goto LAB_001130ec;
    }
    av_log(iVar1,0x10,"VDPAU decoding does not support video colorspace.\n",iVar4,param_4);
    return 0xbebbb1b7;
  }
  if ((iVar2 - 0xbU & 0xfffffffd) == 0 || 6 < iVar2 - 8U) {
    av_log(iVar1,0x10,"Unsupported bit depth %d\n",iVar2,param_4);
    return 0xbebbb1b7;
  }
  iVar3 = *(int *)(param_1 + 0x13f8);
LAB_001130ec:
  *(int *)(iVar1 + 0x31c) = iVar2;
  *(int *)(&DAT_000895ec + param_1) = iVar3;
  *(uint *)(param_1 + 0xe88) = (uint)(8 < iVar2);
  FUN_00035420(param_1 + 0x214);
  FUN_0003537c(param_1 + 0x29c,*(undefined4 *)(param_1 + 0x1890));
  FUN_00037758(param_1 + 700,*(undefined4 *)(param_1 + 0x188c));
  FUN_00035ce8(param_1 + 0xf3c,*(undefined4 *)(*(int *)(param_1 + 4) + 0x30),
               *(undefined4 *)(param_1 + 0x188c),*(undefined4 *)(param_1 + 0x13f8));
  FUN_0003de18(param_1 + 8,*(undefined4 *)(param_1 + 4));
  FUN_0004dac0(param_1 + 0x20c,*(undefined4 *)(param_1 + 0x188c));
  return 0;
}
