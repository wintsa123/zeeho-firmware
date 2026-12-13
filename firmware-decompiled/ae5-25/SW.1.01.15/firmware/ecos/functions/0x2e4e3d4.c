// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02e4e3d4
// 地址：0x2e4e3d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4e3d4(undefined4 param_1)

{
  int unaff_gp;

  *(short *)(unaff_gp + 0x2087a) = (short)param_1;
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_PCM_CFG");
  FUN_ram_02e6869e("type:0x%x\n",param_1);
  return 0;
}
