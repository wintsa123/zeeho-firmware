// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 gst_pad_direction_get_type、gst_structure_get、g_slice_alloc0、g_ptr_array_set_size，使用字符串 "parent-ix"，并访问全局量 DAT_0000d658，根据条件分支处理。
// 名称：FUN_00009934
// 地址：0x9934
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_00009934(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_30 [3];
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 *local_c;

  uVar1 = gst_pad_direction_get_type();
  gst_structure_get(param_1,&DAT_0000d658,0x1c,&local_10,"parent-ix",0x1c,&local_14,&DAT_0000d668,
                    0x40,&local_1c,&DAT_0000d670,0x40,&local_18,"is-ghostpad",0x14,&local_20,
                    "pad-direction",uVar1,&local_24,"thread-id",0x2c,local_30,0);
  local_c = (undefined4 *)g_slice_alloc0(0x70);
  if (local_20 != 0) {
    DAT_00016454 = DAT_00016454 + 1;
  }
  DAT_00016450 = DAT_00016450 + 1;
  *local_c = local_1c;
  local_c[1] = local_18;
  local_c[2] = local_10;
  local_c[3] = local_20;
  local_c[4] = local_24;
  local_c[0x10] = 0xffffffff;
  *(undefined8 *)(local_c + 0x18) = 0xffffffffffffffff;
  local_c[0x16] = local_c[0x18];
  local_c[0x17] = local_c[0x19];
  local_c[0x14] = local_c[0x16];
  local_c[0x15] = local_c[0x17];
  local_c[0x1a] = local_30[0];
  local_c[0x1b] = local_14;
  if ((uint)DAT_00016424[1] <= local_10) {
    g_ptr_array_set_size(DAT_00016424,local_10 + 1);
  }
  *(undefined4 **)(*DAT_00016424 + local_10 * 4) = local_c;
  return;
}
