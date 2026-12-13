// 功能：功能未能确认；检查条件 param_1 < 2。
// 名称：FUN_ram_02e4c392
// 地址：0x2e4c392
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4c392(uint param_1)

{
  uint uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Surround");
  FUN_ram_02e6869e("enable %d\n",param_1);
  if (param_1 < 2) {
    uVar1 = FUN_ram_02e5e3f0(0x55);
    FUN_ram_02e5e2f4(0x55,uVar1 & 0x7fff | (param_1 & 1) << 0xf);
    FUN_ram_02e5cf44(5,4,0,0);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0;
  }
  FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_Surround",0x120d);
  FUN_ram_02e6869e("param 0 ~ 1\n");
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0xfffffff8;
}
