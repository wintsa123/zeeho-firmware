// 功能：处理 CDROMPLAYBLK：从用户态拷贝起始逻辑块地址与播放长度，发送播放音频块命令。
// 名称：mmc_ioctl_cdrom_play_blk
// 地址：0xc05b6108
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mmc_ioctl_cdrom_play_blk(int *param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  ushort auStack_18 [4];

  puVar4 = auStack_18;
  iVar5 = *param_1;
  uVar3 = *(uint *)(((uint)auStack_18 & 0xffffe000) + 8);
  if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_from_user(auStack_18,param_2,8);
    puVar4 = (ushort *)((int)auStack_18 + (8 - iVar1));
    if (iVar1 == 0) {
      *param_3 = 0x45;
      param_3[3] = (char)auStack_18[1];
      param_3[7] = (char)(auStack_18[2] >> 8);
      param_3[2] = auStack_18[1]._1_1_;
      param_3[8] = (char)auStack_18[2];
      param_3[0x1c] = 3;
      *(ushort *)(param_3 + 4) = auStack_18[0] << 8 | auStack_18[0] >> 8;
      uVar2 = (**(code **)(iVar5 + 0x3c))(param_1,param_3);
      return uVar2;
    }
  }
  else {
    iVar1 = 8;
  }
  __memzero(puVar4,iVar1);
  return 0xfffffff2;
}
