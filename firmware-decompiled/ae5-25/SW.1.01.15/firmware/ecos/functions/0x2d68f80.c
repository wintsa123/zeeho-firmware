// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d68f80
// 地址：0x2d68f80
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d68f80(uint *param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1e89,"VCD_NAV_Get_DiscType");
    return 0xfffffffd;
  }
  *param_1 = (uint)*(byte *)(*(int *)(unaff_gp + -0x2558) + 0xb4);
  return 0;
}
