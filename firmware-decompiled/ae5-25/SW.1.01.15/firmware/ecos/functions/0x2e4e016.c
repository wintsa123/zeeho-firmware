// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e。
// 名称：FUN_ram_02e4e016
// 地址：0x2e4e016
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4e016(undefined4 *param_1)

{
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  *param_1 = *(undefined4 *)(unaff_gp + 0x113c);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Get_End_Address");
  FUN_ram_02e6869e("DSP end address : 0x%x\n",*param_1);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
