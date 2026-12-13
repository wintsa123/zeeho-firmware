// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_ram_02e3beb4
// 地址：0x2e3beb4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3beb4(int param_1,undefined1 *param_2)

{
  int unaff_gp;

  if (param_1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid module ID(%d)!\n","DRV_VPP_Get_SrcAfd",0x10f6,param_1);
    return 4;
  }
  if (param_2 == (undefined1 *)0x0) {
    return 0;
  }
  *param_2 = *(undefined1 *)(unaff_gp + 0x20630);
  return 0;
}
