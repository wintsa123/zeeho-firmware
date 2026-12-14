// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gst_buffer_flags_get_type、gst_structure_get、FUN_00009828、gst_debug_log、FUN_000097bc，使用字符串 "pad-ix"，并访问全局量 DAT_00016428，根据条件分支处理。
// 名称：FUN_0000a0d4
// 地址：0xa0d4
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_0000a0d4(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  uint local_30;
  uint uStack_2c;
  int local_24;
  int local_20;
  int local_1c;

  bVar4 = 0xfffffffe < DAT_00016428;
  DAT_00016428 = DAT_00016428 + 1;
  DAT_0001642c = DAT_0001642c + (uint)bVar4;
  uVar1 = gst_buffer_flags_get_type();
  gst_structure_get(param_1,&DAT_0000d6a8,0x2c,&local_30,"pad-ix",0x1c,&local_44,"element-ix",0x1c,
                    &local_48,"peer-element-ix",0x1c,&local_4c,"buffer-size",0x1c,&local_50,
                    "buffer-pts",0x2c,&local_38,"buffer-duration",0x2c,&local_40,"buffer-flags",
                    uVar1,&local_54,0);
  bVar4 = DAT_0001645c <= uStack_2c;
  if (uStack_2c == DAT_0001645c) {
    bVar4 = DAT_00016458 <= local_30;
  }
  uVar2 = local_30;
  uVar3 = uStack_2c;
  if (!bVar4) {
    uVar2 = DAT_00016458;
    uVar3 = DAT_0001645c;
  }
  DAT_00016458 = uVar2;
  DAT_0001645c = uVar3;
  local_1c = FUN_00009828(local_44);
  if (local_1c == 0) {
    if (1 < _gst_debug_min) {
      gst_debug_log(GST_CAT_DEFAULT,2,"gst-stats.c","do_buffer_stats",0x12d,0,
                    "no pad stats found for ix=%u",local_44);
    }
  }
  else {
    local_20 = FUN_000097bc(local_48);
    if (local_20 == 0) {
      if (1 < _gst_debug_min) {
        gst_debug_log(GST_CAT_DEFAULT,2,"gst-stats.c","do_buffer_stats",0x131,0,
                      "no element stats found for ix=%u",local_48);
      }
    }
    else {
      local_24 = FUN_000097bc(local_4c);
      if (local_24 == 0) {
        if (1 < _gst_debug_min) {
          gst_debug_log(GST_CAT_DEFAULT,2,"gst-stats.c","do_buffer_stats",0x135,0,
                        "no element stats found for ix=%u",local_4c);
        }
      }
      else {
        FUN_00009d08(local_1c,local_48,local_50,uStack_3c,local_30,uStack_2c,local_38,uStack_34,
                     local_40,uStack_3c,local_54);
        if (*(int *)(local_1c + 0x10) == 1) {
          FUN_00009ff0(local_20,local_24,local_50,uStack_2c,local_30,uStack_2c);
        }
        else {
          FUN_00009ff0(local_24,local_20,local_50,uStack_2c,local_30,uStack_2c);
        }
      }
    }
  }
  return;
}
