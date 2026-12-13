// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02e48ad0。
// 名称：FUN_ram_02e4a75a
// 地址：0x2e4a75a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e4a75a(int param_1,undefined2 param_2)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 - 1U < 10) {
    FUN_ram_02e48ad0();
    iVar1 = FUN_ram_02e5cd00(param_1,param_2);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return -(uint)(iVar1 != 0);
  }
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_FastForward");
  FUN_ram_02e6869e("invalid mediaType: %d\n",param_1);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0xb;
}
