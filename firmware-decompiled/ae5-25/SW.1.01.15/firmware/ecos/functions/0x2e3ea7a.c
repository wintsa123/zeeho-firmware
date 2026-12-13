// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e3ea7a
// 地址：0x2e3ea7a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3ea7a(int param_1)

{
  if (param_1 == 0) {
    FUN_ram_02e3e2d8();
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Invalid module ID(%d)!\n","DRV_VPP_UpdateDisplayEx",0xcb8,param_1)
  ;
  return 4;
}
