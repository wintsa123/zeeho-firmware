// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2ed7a、FUN_ram_02e6ac52、FUN_ram_02e6a5da、FUN_ram_02d30846、d，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e85c2c，根据条件分支处理。
// 名称：FUN_ram_02d2d0f6
// 地址：0x2d2d0f6
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d2d0f6(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;
  int local_28;
  int local_24;

  local_28 = -1;
  iVar4 = *(int *)(unaff_gp + -0x2928);
  iVar3 = *(int *)(iVar4 + 0x14);
  local_24 = -1000;
  uVar1 = FUN_ram_02d2ed7a(iVar3,1,0x800,&local_28);
  *(undefined4 *)(iVar4 + 0x30) = uVar1;
  iVar4 = *(int *)(*(int *)(unaff_gp + -0x2928) + 0x30);
  if ((iVar4 == 0) || (local_28 != 0)) {
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_Init_Opus_Encoder");
    FUN_ram_02e6a5da("opus_encoder_create failed");
  }
  else {
    FUN_ram_02d30846(iVar4,0xfa2,0xfffffc18);
    FUN_ram_02d30846(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x30),0xfa3,&local_24);
    if (iVar3 < 0x5dc1) {
      iVar4 = 72000;
    }
    else if (iVar3 < 0x7d01) {
      iVar4 = 96000;
    }
    else if (iVar3 < 0xbb81) {
      iVar4 = 120000;
    }
    else {
      iVar4 = -1000;
    }
    uVar2 = iVar4 * (uint)(local_24 <= iVar4) | local_24 * (uint)(iVar4 < local_24);
    FUN_ram_02e6ac52("[%s]%s:",&DAT_ram_02e85c2c,"AudioEngine_Init_Opus_Encoder");
    FUN_ram_02e6ac52("OPUS_SET_BITRATE: %d (OPUS_AUTO %d) \n",uVar2,local_24);
    FUN_ram_02d30846(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x30),0xfa2,uVar2);
    FUN_ram_02d30846(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x30),0xfa6,1);
    FUN_ram_02d30846(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x30),0xfb4,1);
    FUN_ram_02d30846(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x30),0xfaa,10);
    FUN_ram_02d30846(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x30),0xfac,0);
    FUN_ram_02d30846(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x30),0xfb6,0xfffffc18);
    FUN_ram_02d30846(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x30),0xfb0,0);
    FUN_ram_02d30846(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x30),0xfae,0);
    FUN_ram_02d30846(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x30),0xfc4,0x10);
    FUN_ram_02d30846(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x30),0xfa8,0xfffffc18);
    FUN_ram_02d30846(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x30),0xfc8,0x138c);
  }
  return local_28;
}
