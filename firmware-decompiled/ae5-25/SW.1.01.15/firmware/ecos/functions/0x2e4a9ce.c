// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02e5cf44。
// 名称：FUN_ram_02e4a9ce
// 地址：0x2e4a9ce
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e4a9ce(uint param_1)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  *(uint *)(unaff_gp + 0x2086c) = *(uint *)(unaff_gp + 0x2086c) | param_1;
  iVar1 = FUN_ram_02e5cf44(1,0,0);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_FIFOEnable");
  FUN_ram_02e6869e("bitMask:0x%x\n",param_1);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return -(uint)(iVar1 != 0);
}
