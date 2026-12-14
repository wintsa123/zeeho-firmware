// 功能：产测命令 0x55 的处理入口。使用 0x8036ae4 发送 18 字节回复。
// 名称：FUN_08037898
// 地址：0x8037898
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08037898(byte *param_1)

{
  byte local_1c [2];
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;

  local_1c[0] = *param_1 | 0x80;
  local_1c[1] = 0;
  FUN_080324a8(3,&DAT_20007c9c);
  FUN_0803b908(100);
  local_1a = _DAT_20007c9c;
  local_16 = _DAT_20007ca0;
  local_12 = _DAT_20007ca4;
  local_e = _DAT_20007ca8;
  FUN_08036ae4(local_1c,0x12);
  return;
}
