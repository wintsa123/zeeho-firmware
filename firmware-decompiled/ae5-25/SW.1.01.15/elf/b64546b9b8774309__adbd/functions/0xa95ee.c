// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002977c、FUN_000a9824，使用字符串 "encode.c"，并访问全局量 DAT_000d14f0，根据条件分支处理。
// 名称：FUN_000a95ee
// 地址：0xa95ee
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a95ee(uint *param_1,int param_2,int *param_3,byte *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  byte *local_48;
  int local_40;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;

  local_c = 0xffffffff;
  local_10 = 0;
  local_18 = 0;
  local_24 = *param_1;
  puVar3 = param_1 + 2;
  local_28 = param_1[0x16];
  local_2c = param_1[0x17];
  if ((param_5 == 0) || ((local_24 == 0 && ((&DAT_000d14f0)[*param_4 & 0x7f] == -0xe)))) {
    local_14 = 0;
  }
  else {
    local_48 = param_4;
    local_40 = param_2;
    for (local_1c = 0; local_1c < param_5; local_1c = local_1c + 1) {
      if (0x4f < (int)local_28) {
        local_14 = 0xffffffff;
        goto LAB_000a9802;
      }
      bVar1 = *local_48;
      bVar2 = (&DAT_000d14f0)[bVar1 & 0x7f];
      if ((bVar2 | 0x13) == 0xf3) {
        if (bVar2 == 0xff) {
          local_14 = 0xffffffff;
          goto LAB_000a9802;
        }
      }
      else {
        if (0x4f < (int)local_24) {
          FUN_0002977c("encode.c",0x106,"n < (int)sizeof(ctx->enc_data)");
        }
        *(byte *)((int)puVar3 + local_24) = bVar1;
        local_28 = local_28 + 1;
        local_24 = local_24 + 1;
      }
      if (bVar1 == 0x3d) {
        if (local_c == 0xffffffff) {
          local_c = local_24;
        }
        local_10 = local_10 + 1;
      }
      if ((bVar2 != 0xf1) || (local_28 = 0, local_2c == 0)) {
        if ((bVar2 == 0xf0) && (local_28 = 0, local_2c != 0)) {
          local_2c = 0;
        }
        else {
          local_2c = 0;
          if ((param_5 == local_1c + 1) && (((local_24 & 3) == 0 || (local_10 != 0)))) {
            bVar2 = 0xf2;
            local_10 = (uint)(*(char *)((local_24 - 1) + (int)puVar3) == '=');
            if (*(char *)((local_24 - 2) + (int)puVar3) == '=') {
              local_10 = local_10 + 1;
            }
          }
          if (((bVar2 == 0xf2) && ((local_24 & 3) == 0)) || (0x3f < (int)local_24)) {
            if ((bVar2 != 0xf2) && (0x3f < (int)local_24)) {
              local_2c = 1;
            }
            if ((int)local_24 < 1) {
              local_10 = 1;
              local_20 = 0;
            }
            else {
              local_20 = FUN_000a9824(local_40,puVar3,local_24);
              local_24 = 0;
              if ((int)local_20 < 0) {
                local_14 = 0;
                goto LAB_000a9802;
              }
              local_18 = (local_20 - local_10) + local_18;
            }
            if (((int)local_20 < (int)param_1[1]) && (local_10 != 0)) {
              local_14 = 0;
              goto LAB_000a9802;
            }
            param_1[1] = local_20;
            if (-1 < (int)local_c) {
              local_14 = 0;
              goto LAB_000a9802;
            }
            local_40 = local_20 + local_40;
          }
        }
      }
      local_48 = local_48 + 1;
    }
    local_14 = 1;
  }
LAB_000a9802:
  *param_3 = local_18;
  *param_1 = local_24;
  param_1[0x16] = local_28;
  param_1[0x17] = local_2c;
  return local_14;
}
