// 功能：功能未能确认；检查条件 param_1 < 3。
// 名称：FUN_ram_02e436b8
// 地址：0x2e436b8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e436b8(uint param_1)

{
  if (param_1 < 3) {
    FUN_ram_02e6869e("[Disp][%s:%d] System unsupport OSD scaling API.\n",
                     "MID_DISP_DisableOsdScaling",0x4d2,param_1);
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Invalid osd window %d\n","MID_DISP_DisableOsdScaling",0x4ce,
                   param_1);
  return 4;
}
