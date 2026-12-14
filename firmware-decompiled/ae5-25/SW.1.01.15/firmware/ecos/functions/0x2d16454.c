// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e44e9e、FUN_ram_02e6869e、FUN_ram_02e3c916，使用字符串 "DRV_VPP_SRC_NONE"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d16454
// 地址：0x2d16454
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d16454(void)

{
  uint uVar1;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  char *local_54 [3];
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  ushort local_32;
  char *local_30 [6];

  local_30[0] = "DRV_VPP_SRC_NONE";
  local_30[1] = "DRV_VPP_SRC_FILE";
  local_30[2] = "DRV_VPP_SRC_CAR";
  local_30[3] = "DRV_VPP_SRC_AVIN0";
  local_30[4] = "DRV_VPP_SRC_AVIN1";
  local_30[5] = "ERROR";
  local_54[0] = "Panel";
  local_54[1] = "TV";
  local_54[2] = "NONE";
  FUN_ram_02e44e9e(0,&local_48,&local_3c);
  FUN_ram_02e6869e("ddfch: W=%d, H=%d, x=%d, y=%d, w=%d, h=%d\n",local_48,local_46,local_44,local_42
                   ,local_40,local_3e);
  uVar1 = (uint)local_32;
  FUN_ram_02e6869e("dctrl: W=%d, H=%d, x=%d, y=%d, w=%d, h=%d\n",local_3c,local_3a,local_38,local_36
                   ,local_34,uVar1);
  FUN_ram_02e3c916(&local_6c,&local_68,&local_64,&local_60,&local_5c,&local_58);
  if (3 < local_6c) {
    local_6c = 5;
  }
  if (3 < local_68) {
    local_68 = 5;
  }
  if (1 < local_64) {
    local_64 = 2;
  }
  if (1 < local_60) {
    local_60 = 2;
  }
  if (1 < local_5c) {
    local_5c = 2;
  }
  if (1 < local_58) {
    local_58 = 2;
  }
  FUN_ram_02e6869e("panel_src=%s, cvbs_src=%s, file_to=%s, car_to=%s, videoin_to=%s\n",
                   local_30[local_6c],local_30[local_68],local_54[local_64],local_54[local_60],
                   local_54[local_5c],uVar1);
  return 0;
}
