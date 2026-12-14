// 功能：产测命令 0x53 的处理入口。使用 0x8036ae4 发送 22 字节回复。
// 名称：FUN_0803792c
// 地址：0x803792c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803792c(byte *param_1)

{
  byte local_20 [2];
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;

  local_20[0] = *param_1 | 0x80;
  local_20[1] = 0;
  FUN_080324a8(0x12,&DAT_20007cbc);
  FUN_0803b908(100);
  local_1e = _DAT_20007cbc;
  local_1a = _DAT_20007cc0;
  local_16 = _DAT_20007cc4;
  local_12 = _DAT_20007cc8;
  local_e = _DAT_20007ccc;
  FUN_08036ae4(local_20,0x16);
  return;
}
