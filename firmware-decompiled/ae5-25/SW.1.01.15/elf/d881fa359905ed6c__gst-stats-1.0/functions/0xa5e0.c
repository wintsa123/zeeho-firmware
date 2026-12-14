// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gst_structure_get、FUN_000097bc、gst_debug_log，使用字符串 "element-ix"，并访问全局量 DAT_00016438，根据条件分支处理。
// 名称：FUN_0000a5e0
// 地址：0xa5e0
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_0000a5e0(undefined4 param_1)

{
  bool bVar1;
  undefined4 local_1c;
  uint local_18;
  uint uStack_14;
  int local_c;

  bVar1 = 0xfffffffe < DAT_00016438;
  DAT_00016438 = DAT_00016438 + 1;
  DAT_0001643c = DAT_0001643c + (uint)bVar1;
  gst_structure_get(param_1,&DAT_0000d6a8,0x2c,&local_18,"element-ix",0x1c,&local_1c,0);
  bVar1 = DAT_0001645c <= uStack_14;
  if (uStack_14 == DAT_0001645c) {
    bVar1 = DAT_00016458 <= local_18;
  }
  if (!bVar1) {
    local_18 = DAT_00016458;
    uStack_14 = DAT_0001645c;
  }
  DAT_00016458 = local_18;
  DAT_0001645c = uStack_14;
  local_c = FUN_000097bc(local_1c);
  if (local_c == 0) {
    if (1 < _gst_debug_min) {
      gst_debug_log(GST_CAT_DEFAULT,2,"gst-stats.c","do_message_stats",0x168,0,
                    "no element stats found for ix=%u",local_1c);
    }
  }
  else {
    *(int *)(local_c + 0x2c) = *(int *)(local_c + 0x2c) + 1;
  }
  return;
}
