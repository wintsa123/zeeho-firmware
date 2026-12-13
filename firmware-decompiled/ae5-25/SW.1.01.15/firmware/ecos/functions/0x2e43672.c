// 功能：功能未能确认；检查条件 param_1 < 3。
// 名称：FUN_ram_02e43672
// 地址：0x2e43672
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e43672(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 < 3) {
    FUN_ram_02e6869e("[Disp][%s:%d] System unsupport OSD scaling API.\n","MID_DISP_EnableOsdScaling"
                     ,0x4c5,param_4,param_1);
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] [%s]:Invalid osd window %d\n","MID_DISP_EnableOsdScaling",0x4c1,
                   "MID_DISP_EnableOsdScaling",param_1);
  return 4;
}
