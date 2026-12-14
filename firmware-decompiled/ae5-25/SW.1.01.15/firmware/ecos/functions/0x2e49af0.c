// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5c3f0、FUN_ram_02e5c48c、FUN_ram_02e49518、FUN_ram_02e5cf44，使用字符串 " AUDIF_Set_CodingMode::dec2ID:0x%08x "，并访问全局量 LAB_ram_02e49bc0，根据条件分支处理。
// 名称：FUN_ram_02e49af0
// 地址：0x2e49af0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e49af0(int param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e5c3f0(2,0);
  FUN_ram_02e5c48c(2,0);
  if (param_1 == *(int *)(unaff_gp + 0x207e8)) {
    FUN_ram_02e49518(param_1);
    FUN_ram_02e5cf44(5,2,0,0);
    iVar1 = FUN_ram_02e5e4a0(0x40);
    uVar2 = FUN_ram_02e5e4a0(0x41);
    FUN_ram_02e6869e("\nAUDIF_Set_CodingMode::dec2ID:0x%08x\n\n",uVar2 | iVar1 << 0x10);
    goto LAB_ram_02e49bc0;
  }
  if (param_1 == 1) {
LAB_ram_02e49b54:
    iVar1 = FUN_ram_02e5e4a0(0x40);
    uVar2 = FUN_ram_02e5e4a0(0x41);
    FUN_ram_02e6869e("\nAUDIF_Set_CodingMode::dec2ID:0x%08x\n\n",uVar2 | iVar1 << 0x10);
  }
  else {
    FUN_ram_02e49518(param_1);
    iVar1 = FUN_ram_02e5cb38(2);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Dec2CodingMode");
      FUN_ram_02e6869e("DSP_InitCodec(MEDIA_ID_DEC2) failed\n");
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
      return 0xfffffff1;
    }
    if (param_1 != 0) goto LAB_ram_02e49b54;
  }
  *(int *)(unaff_gp + 0x207e8) = param_1;
LAB_ram_02e49bc0:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
