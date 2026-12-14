// 功能：产测命令 0x3 的处理入口。使用 0x8036ae4 发送 2 字节回复。
// 名称：FUN_0803839c
// 地址：0x803839c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803839c(byte *param_1)

{
  byte local_c [8];

  local_c[0] = *param_1 | 0x80;
  local_c[1] = 0;
  FUN_08036ae4(local_c,2);
  FUN_080188c0(0x16,500,0x804937f);
  return;
}
