// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d1adb8，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4fa14
// 地址：0x2e4fa14
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e4fa14(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_2 == 0x10) {
    param_2 = 2;
  }
  else if (param_2 == 0x11) {
    param_2 = 3;
  }
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_BT_PCM_Interface_CFG");
  FUN_ram_02e6869e("BT_PCM ucSlaveModeEnable : %d\n",param_1 & 0xff);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_BT_PCM_Interface_CFG");
  FUN_ram_02e6869e("BT_PCM eSampleFormat : %d\n",param_2);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_BT_PCM_Interface_CFG");
  FUN_ram_02e6869e("BT_PCM ucLsbEnable : %d\n",param_1 >> 8 & 0xff);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_BT_PCM_Interface_CFG");
  FUN_ram_02e6869e("BT_PCM ucSignExtensionEnable : %d\n",param_1 >> 0x10 & 0xff);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_BT_PCM_Interface_CFG");
  FUN_ram_02e6869e("BT_PCM eSyncClock : %d\n",param_3);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_BT_PCM_Interface_CFG");
  FUN_ram_02e6869e("BT_PCM eSyncHiWidth : %d\n",param_4);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_BT_PCM_Interface_CFG");
  FUN_ram_02e6869e("BT_PCM uSampleRate : %d\n",param_5);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_BT_PCM_Interface_CFG");
  FUN_ram_02e6869e("BT_PCM uDataDelay : %d\n",1);
  _DAT_ram_9c001f80 =
       (param_1 >> 8 & 1) << 7 |
       _DAT_ram_9c001f80 & 0xffffbc3f | (param_1 & 1) << 0xe | 0x1000 | (param_2 & 3) << 8 |
       (param_1 >> 0x10 & 1) << 6;
  _DAT_ram_9c001f90 = (param_4 & 0xf) << 0xc | param_3 & 0x3ff | _DAT_ram_9c001f90 & 0xffff0c00;
  if (param_5 != 24000) {
    if (param_5 < 0x5dc1) {
      if (param_5 != 8000) {
        uVar1 = 16000;
LAB_ram_02e4fc42:
        if (param_5 != uVar1) {
          param_5 = 8000;
        }
      }
    }
    else if (param_5 != 32000) {
      uVar1 = 48000;
      goto LAB_ram_02e4fc42;
    }
  }
  if (param_3 != 0x40) {
    if (param_3 < 0x41) {
      if ((param_3 == 0x10) || (param_3 == 0x20)) goto LAB_ram_02e4fc68;
    }
    else if ((param_3 == 0x80) || (param_3 == 0x100)) goto LAB_ram_02e4fc68;
    param_3 = 0x20;
  }
LAB_ram_02e4fc68:
  uVar2 = 1;
  uVar1 = 0x8ca0000 / (param_3 * param_5);
  while (uVar1 % 3 == 0) {
    uVar2 = (uVar2 & 0x7fff) << 1;
    uVar1 = uVar1 / 3;
  }
  _DAT_ram_9c001f88 = (uVar2 - 1 & 0xffff) << 7 | 0x6800;
  _DAT_ram_9c001f8c = uVar1 - 1 & 0xffff | 0x6000;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
