// 功能：产测命令 0x52 的处理入口。使用 0x8036ae4 发送 12 字节回复。
// 名称：FUN_08037980
// 地址：0x8037980
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08037980(byte *param_1)

{
  byte local_14 [2];
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_a;

  local_14[0] = *param_1 | 0x80;
  local_14[1] = 0;
  FUN_080324a8(0xc,&DAT_20007cf3);
  FUN_0803b908(100);
  local_12 = _DAT_20007cf3;
  local_e = _DAT_20007cf7;
  local_a = _DAT_20007cfb;
  FUN_08036ae4(local_14,0xc);
  return;
}
