// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5c3f0、FUN_ram_02e5c48c、FUN_ram_02e49518、FUN_ram_02e5cb38，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4e064
// 地址：0x2e4e064
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4e064(int param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (*(int *)(unaff_gp + 0x20860) != 0x400) {
    FUN_ram_02e5c3f0(param_1,0);
    FUN_ram_02e5c48c(param_1,0);
    if (param_1 == 2) {
      FUN_ram_02e49518();
      iVar1 = FUN_ram_02e5cb38(2);
      if (iVar1 != 0) {
        FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_OGG_InitHeaderBase");
        pcVar2 = "DSP_InitCodec(MEDIA_ID_DEC2)\n";
LAB_ram_02e4e100:
        FUN_ram_02e6869e(pcVar2);
        FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
        return 0xfffffff1;
      }
      *(undefined4 *)(unaff_gp + 0x207e8) = 0x400;
    }
    else {
      FUN_ram_02e48e58(0x400);
      iVar1 = FUN_ram_02e5cb38(1);
      if (iVar1 != 0) {
        FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_OGG_InitHeaderBase");
        pcVar2 = "DSP_InitCodec(MEDIA_ID_DEC1)\n";
        goto LAB_ram_02e4e100;
      }
      *(undefined4 *)(unaff_gp + 0x20860) = 0x400;
    }
  }
  iVar1 = FUN_ram_02e618b2(10);
  if ((*(ushort *)(iVar1 + 2) >> 2 & 1) == 0) {
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x30);
  }
  if (param_1 == 1) {
    uVar3 = 0x1f;
  }
  else {
    iVar4 = 0;
    if (param_1 != 2) goto LAB_ram_02e4e13e;
    uVar3 = 0x20;
  }
  iVar4 = FUN_ram_02e5d838(uVar3);
  iVar4 = iVar4 + iVar1;
LAB_ram_02e4e13e:
  *param_2 = iVar4;
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Get_OGG_InitHeaderBase");
  FUN_ram_02e6869e("Init_Header_Base: 0x%x\n",*param_2);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
