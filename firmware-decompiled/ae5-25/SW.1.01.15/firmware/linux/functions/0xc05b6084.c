// 功能：处理 CDROMPLAYMSF：从用户态拷贝分/秒/帧起始地址，向驱动器发送播放音频 MSF 命令并返回结果。
// 名称：mmc_ioctl_cdrom_play_msf
// 地址：0xc05b6084
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mmc_ioctl_cdrom_play_msf(int *param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 auStack_20 [2];
  undefined1 auStack_1e [4];
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 auStack_18 [4];

  iVar6 = *param_1;
  puVar5 = *(undefined1 **)(((uint)auStack_20 & 0xffffe000) + 8);
  puVar3 = (undefined1 *)(param_2 + 6);
  puVar4 = puVar3;
  if (param_2 < 0xfffffffa) {
    puVar4 = puVar3 + (-1 - (int)puVar5);
  }
  if (param_2 < 0xfffffffa && puVar3 <= puVar5) {
    puVar5 = (undefined1 *)0x0;
  }
  if (puVar5 == (undefined1 *)0x0) {
    iVar1 = arm_copy_from_user(auStack_1e,param_2,6);
    puVar4 = auStack_1e;
    puVar3 = puVar4 + (6 - iVar1);
    if (iVar1 == 0) {
      param_3[3] = auStack_1e[0];
      param_3[4] = auStack_1e[1];
      param_3[5] = auStack_1e[2];
      param_3[7] = uStack_1a;
      param_3[8] = uStack_19;
      param_3[6] = auStack_1e[3];
      *param_3 = 0x47;
      param_3[0x1c] = 3;
      uVar2 = (**(code **)(iVar6 + 0x3c))(param_1,param_3);
      return uVar2;
    }
  }
  else {
    puVar3 = auStack_1e;
    iVar1 = 6;
  }
  __memzero(puVar3,iVar1,puVar4);
  return 0xfffffff2;
}
