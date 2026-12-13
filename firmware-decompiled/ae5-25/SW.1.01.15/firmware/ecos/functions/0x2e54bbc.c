// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02e5cf44。
// 名称：FUN_ram_02e54bbc
// 地址：0x2e54bbc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e54bbc(uint param_1)

{
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (1 < param_1 - 1) {
    param_1 = 3;
  }
  FUN_ram_02e5cf44(0xf,1,param_1 & 0xffff,0);
  *(ushort *)(unaff_gp + 0x2089e) = (ushort)param_1 | *(ushort *)(unaff_gp + 0x2089e);
  *(undefined2 *)(unaff_gp + 0x2089c) = 1;
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Mobile_StartUp");
  FUN_ram_02e6869e("mobile(id: %d) connect enable\n",param_1);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
