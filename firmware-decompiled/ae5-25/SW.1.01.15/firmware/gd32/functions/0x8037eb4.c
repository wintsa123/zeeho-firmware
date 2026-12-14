// 功能：产测命令 0x3a 的处理入口。使用 0x8036ae4 发送 2 字节回复。
// 名称：FUN_08037eb4
// 地址：0x8037eb4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08037eb4(byte *param_1)

{
  byte bVar1;
  byte local_c [8];

  local_c[0] = *param_1 | 0x80;
  local_c[1] = 0;
  bVar1 = param_1[1];
  if (bVar1 == 0) {
    FUN_08025bfc();
  }
  else if (bVar1 == 1) {
    FUN_08025b94();
  }
  else if (bVar1 == 2) {
    FUN_08025c7c();
  }
  else {
    local_c[1] = 5;
  }
  FUN_08036ae4(local_c,2);
  return;
}
