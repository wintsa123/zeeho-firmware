// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3982e、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Invalid parameter \'win_id\' = …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e45148
// 地址：0x2e45148
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e45148(uint param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  if (param_1 < 3) {
    FUN_ram_02e3982e(param_1,&local_48);
    *param_2 = local_48;
    *param_3 = local_44;
    *param_4 = local_40;
    *param_5 = local_3c;
    *param_6 = local_38;
    *param_7 = local_34;
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Invalid parameter \'win_id\' = %d \n","MID_DISP_Get_Osd_Crop",
                   0xfd2,param_1);
  return 7;
}
