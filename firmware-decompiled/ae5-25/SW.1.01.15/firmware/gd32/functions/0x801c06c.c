// 功能：仅当 0x20001427 的待发计数为零时写入新计数，已有请求保持不变。
// 名称：FUN_0801c06c
// 地址：0x801c06c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801c06c(char param_1)

{
  if (DAT_20001427 == '\0') {
    DAT_20001427 = param_1;
  }
  return;
}
