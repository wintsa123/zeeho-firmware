// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02d1acd0、FUN_ram_02d1a3fe、FUN_ram_02e6869e、FUN_ram_02e49e2e、FUN_ram_02e5574e，使用字符串 "Audio Sempahore"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e5377c
// 地址：0x2e5377c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e5377c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int unaff_gp;
  int local_28;
  int local_24;

  if (*(int *)(unaff_gp + 0x1088) == 0) {
    FUN_ram_02d1acd0("Audio Sempahore",1,1,unaff_gp + 0x1088);
  }
  if ((*(int *)(unaff_gp + 0x1190) == 0) &&
     (iVar1 = FUN_ram_02d1a3fe("DspCmd",unaff_gp + 0x1190), iVar1 != 0)) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Init_Audio");
    FUN_ram_02e6869e("dsp cmd mutex create fail");
  }
  if ((*(int *)(unaff_gp + 0x129c) == 0) &&
     (iVar1 = FUN_ram_02d1a3fe("DspMsg",unaff_gp + 0x129c), iVar1 != 0)) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Init_Audio");
    FUN_ram_02e6869e("dsp msg mutex create fail");
  }
  if ((_DAT_ram_9c000000 & 0xff0) == 0x670) {
    uVar2 = 0x1e0;
  }
  else {
    if (_DAT_ram_9c000000 != 0x650) {
      if (_DAT_ram_9c000000 == 0x651) {
        uVar2 = 0x1b0;
        goto LAB_ram_02e53874;
      }
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Init_Audio");
      FUN_ram_02e6869e("Can\'t find IC stamp,DSP clock use 308 !! \n");
    }
    uVar2 = 0x134;
  }
LAB_ram_02e53874:
  FUN_ram_02e49e2e(uVar2);
  FUN_ram_02e5574e(1);
  FUN_ram_02e5365c(0xffff,0);
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Audio");
  FUN_ram_02e6869e("audio module initial setup\n");
  FUN_ram_02d10ba6(*(int *)(unaff_gp + 0x1148),
                   *(int *)(unaff_gp + 0x1140) + *(int *)(unaff_gp + 0x1148) + -0x2c00,0x1650);
  FUN_ram_02e48be0();
  FUN_ram_02e48cca();
  FUN_ram_02e48b00();
  iVar1 = (*(int *)(unaff_gp + 0x1148) + 0x1650U & 0xfffffc00) + 0x400;
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Audio");
  FUN_ram_02e6869e("\nAUDIO memory addr base: 0x%x\n\n",iVar1);
  FUN_ram_02e5e068(iVar1,0);
  iVar1 = FUN_ram_02e5c8e2();
  if (iVar1 != 0) {
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Init_Audio");
    FUN_ram_02e6869e("DSP_InitSystem failed\n");
    return 0xffffffff;
  }
  FUN_ram_02e5dd7c();
  FUN_ram_02e5ddc8();
  FUN_ram_02e49cc8(*(undefined4 *)(unaff_gp + 0x1144));
  iVar3 = FUN_ram_02e5e4a0(0);
  uVar4 = FUN_ram_02e5e4a0(1);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Audio");
  FUN_ram_02e6869e("mainID:0x%08x\n",uVar4 | iVar3 << 0x10);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  FUN_ram_02e4b12a(4);
  FUN_ram_02e559da();
  FUN_ram_02e55688();
  FUN_ram_02e55504(0);
  _DAT_ram_9c001ec8 = 0x1000010;
  _DAT_ram_9c001ec0 = iVar1;
  *(undefined4 *)(unaff_gp + 0x2086c) = 0x1f4fef;
  FUN_ram_02e5cf44(1,0,0);
  _DAT_ram_9c0021a0 = _DAT_ram_9c0021a0 | 0x102;
  if (_DAT_ram_9c0000e0 < 0) {
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Audio");
    pcVar5 = "PLLA is 135.4752MHz\n";
  }
  else {
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Audio");
    pcVar5 = "PLLA is 147.456MHz\n";
  }
  FUN_ram_02e6869e(pcVar5);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Audio");
  FUN_ram_02e6869e("MAIN_AUDIO_USE_I2S_INTERFACE_FLAG = %d\n",0);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Audio");
  FUN_ram_02e6869e("ALTERNATE_AT_A1_FLAG = %d\n",0);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Audio");
  FUN_ram_02e6869e("INT_DA0DA2_OFF_FLAG  = %d\n",0);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Audio");
  FUN_ram_02e6869e("SUPPORT_INT_ADC1_FLAG= %d\n",1);
  FUN_ram_02e4ee86(0,1);
  FUN_ram_02e4ee86(1,1);
  FUN_ram_02e4ee86(2,0);
  uVar4 = FUN_ram_02e5e340(0xb7);
  if (uVar4 != 4) {
    if (*(short *)(*(int *)(unaff_gp + 0x1148) + 0x157a) == 0) {
      uVar4 = uVar4 & 0xfdff;
    }
    else {
      uVar4 = uVar4 & 0xffff | 0x200;
    }
    FUN_ram_02e5e2d4(0xb7,uVar4);
  }
  local_28 = 0;
  local_24 = 0;
  FUN_ram_02ddc4a2("alter_master_vol_bypass",&local_28);
  FUN_ram_02ddc4a2("alter_ch_vol_bypass",&local_24);
  uVar4 = FUN_ram_02e5e340(0xb7);
  if (uVar4 != 4) {
    FUN_ram_02e5e2d4(0xb7,(local_28 << 0xc | local_24 << 0xd | uVar4 & 0xffffcfff) & 0xffff);
  }
  return 0;
}
