// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02e5ce9c。
// 名称：FUN_ram_02e4acca
// 地址：0x2e4acca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4acca(undefined4 param_1)

{
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e5ce9c(param_1,0);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Reset_BsBufEnd");
  FUN_ram_02e6869e("clean bs buf end flag for mediaType(%d)\n",param_1);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
