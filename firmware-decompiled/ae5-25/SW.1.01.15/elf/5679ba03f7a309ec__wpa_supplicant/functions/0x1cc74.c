// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x68 处的操作。
// 名称：FUN_0001cc74
// 地址：0x1cc74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001cc74(int param_1)

{
  FUN_000b122e(*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x10),
               *(undefined4 *)(param_1 + 0x14),0x1000,param_1 + 0x46,0x20);
  FUN_000208a8(1,"PSK (from passphrase)",param_1 + 0x46,0x20);
  *(undefined4 *)(param_1 + 0x68) = 1;
  return;
}
