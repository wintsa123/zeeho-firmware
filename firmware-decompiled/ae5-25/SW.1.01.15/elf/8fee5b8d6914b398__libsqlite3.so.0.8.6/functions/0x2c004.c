// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c320、VectorSignedToFloat、FUN_0001bfac、FUN_0007dbd8、localtime_r，使用字符串 "local time unavailable"，并访问全局量 DAT_00099404，根据条件分支处理。
// 名称：FUN_0002c004
// 地址：0x2c004
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined8 FUN_0002c004(uint *param_1,undefined4 param_2,undefined4 *param_3)

{
  tm *ptVar1;
  uint in_fpscr;
  int local_b0;
  tm local_ac;
  uint local_80;
  uint uStack_7c;
  uint local_78;
  uint uStack_74;
  uint local_70;
  uint uStack_6c;
  uint local_68;
  uint local_64;
  double local_60;
  uint uStack_58;
  uint uStack_54;
  uint local_50;
  int iStack_4c;
  char *local_48;
  int local_44;
  int local_40;
  int local_3c;
  char *local_38;
  undefined8 local_30;
  undefined4 local_28;

  local_80 = *param_1;
  uStack_7c = param_1[1];
  local_78 = param_1[2];
  uStack_74 = param_1[3];
  local_ac.tm_min = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_ac.tm_hour = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_ac.tm_mday = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_70 = param_1[4];
  uStack_6c = param_1[5];
  local_68 = param_1[6];
  local_64 = param_1[7];
  local_ac.tm_isdst = 0;
  local_ac.tm_sec = 0;
  local_60 = *(double *)(param_1 + 8);
  uStack_58 = param_1[10];
  uStack_54 = param_1[0xb];
  local_ac.tm_gmtoff = 0;
  local_ac.tm_mon = 0;
  local_ac.tm_wday = 0;
  local_ac.tm_year = local_ac.tm_min;
  local_ac.tm_yday = local_ac.tm_min;
  local_ac.tm_zone = (char *)local_ac.tm_min;
  FUN_0001c320(&local_80);
  if (local_78 - 0x7b3 < 0x43) {
    local_60 = (double)VectorSignedToFloat((int)(longlong)(local_60 + 0.5),
                                           (byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    local_78 = 2000;
    uStack_74 = 1;
    local_60 = 0.0;
    local_70 = 1;
    uStack_6c = 0;
    local_68 = 0;
  }
  local_64 = 0;
  uStack_58._0_3_ = (uint3)(ushort)uStack_58;
  FUN_0001bfac(&local_80);
  local_b0 = FUN_0007dbd8(local_80,uStack_7c,1000,0);
  local_b0 = local_b0 + -0x18a36940;
  if ((DAT_00099404 == 0) && (ptVar1 = localtime_r(&local_b0,&local_ac), ptVar1 != (tm *)0x0)) {
    local_28 = 0x101;
    local_30 = VectorSignedToFloat(local_ac.tm_sec,(byte)(in_fpscr >> 0x16) & 3);
    local_48 = (char *)(local_ac.tm_year + 0x76c);
    local_3c = local_ac.tm_hour;
    local_44 = local_ac.tm_mon + 1;
    local_38 = (char *)local_ac.tm_min;
    local_40 = local_ac.tm_mday;
    FUN_0001bfac(&local_50);
    *param_3 = 0;
    return CONCAT44((iStack_4c - uStack_7c) - (uint)(local_50 < local_80),local_50 - local_80);
  }
  sqlite3_result_error(param_2,"local time unavailable",0xffffffff);
  *param_3 = 1;
  return 0;
}
