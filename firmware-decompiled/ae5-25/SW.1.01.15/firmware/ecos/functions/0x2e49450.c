// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5c3f0、FUN_ram_02e5c48c、FUN_ram_02e4942c、FUN_ram_02e5e4a0，使用字符串 " AUDIF_Set_CodingMode::dec1ID:0x%08x "，并访问全局量 LAB_ram_02e4950c，根据条件分支处理。
// 名称：FUN_ram_02e49450
// 地址：0x2e49450
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e49450(int param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e5c3f0(1,0);
  FUN_ram_02e5c48c(1,0);
  if (param_1 == *(int *)(unaff_gp + 0x20860)) {
    FUN_ram_02e4942c(param_1);
    iVar1 = FUN_ram_02e5e4a0(0x20);
    uVar2 = FUN_ram_02e5e4a0(0x21);
    FUN_ram_02e6869e("\nAUDIF_Set_CodingMode::dec1ID:0x%08x\n\n",uVar2 | iVar1 << 0x10);
    goto LAB_ram_02e4950c;
  }
  if (param_1 == 1) {
LAB_ram_02e494a4:
    iVar1 = FUN_ram_02e5e4a0(0x20);
    uVar2 = FUN_ram_02e5e4a0(0x21);
    FUN_ram_02e6869e("\nAUDIF_Set_CodingMode::dec1ID:0x%08x\n\n",uVar2 | iVar1 << 0x10);
  }
  else {
    FUN_ram_02e48e58(param_1);
    iVar1 = FUN_ram_02e5cb38(1);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_CodingMode");
      FUN_ram_02e6869e("DSP_InitCodec(MEDIA_ID_DEC1) failed\n");
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
      return 0xfffffffd;
    }
    if (param_1 != 0) goto LAB_ram_02e494a4;
  }
  *(int *)(unaff_gp + 0x20860) = param_1;
LAB_ram_02e4950c:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
