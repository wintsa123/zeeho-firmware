// 功能：功能未能确认；检查条件 param_1 < 3。
// 名称：FUN_ram_02e450c6
// 地址：0x2e450c6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e450c6(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  FUN_ram_02e6869e("[Disp][%s:%d] Set OSD Crop id=%d, buf %dx%d, start (%d, %d), act %dx%d\n",
                   "MID_DISP_Set_Osd_Crop",0xfb8,param_1,param_2,param_3,param_4,param_5,param_6,
                   param_7);
  if (param_1 < 3) {
    local_34 = param_7;
    local_48 = param_2;
    local_44 = param_3;
    local_40 = param_4;
    local_3c = param_5;
    local_38 = param_6;
    FUN_ram_02e397ae(param_1,&local_48);
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Invalid parameter \'win_id\' = %d \n","MID_DISP_Set_Osd_Crop",
                   0xfbc,param_1);
  return 7;
}
