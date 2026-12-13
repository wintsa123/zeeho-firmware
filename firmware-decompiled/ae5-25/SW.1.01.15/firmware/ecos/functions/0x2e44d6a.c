// 功能：功能未能确认；检查条件 param_1 < 3。
// 名称：FUN_ram_02e44d6a
// 地址：0x2e44d6a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e44d6a(uint param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;

  FUN_ram_02e6869e("[Disp][%s:%d] Set OSD brightness id=%d, brightness=%d\n","MID_DISP_Set_Osd_Luma"
                   ,0xdd9,param_1,param_2);
  if (param_1 < 3) {
    local_23 = 1;
    local_24 = (undefined1)param_1;
    local_22 = (undefined1)param_2;
    local_21 = param_3;
    FUN_ram_02e3a6ce(&local_24);
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Invalid parameter \'win_id\' = %d \n","MID_DISP_Set_Osd_Luma",
                   0xddd,param_1);
  return 7;
}
