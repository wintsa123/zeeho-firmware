// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x21 处的操作。
// 名称：FUN_00039f90
// 地址：0x39f90
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00039f90(int param_1)

{
  FUN_000337a0(2,"EAPOL: External reauthentication trigger for %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)(param_1 + 0xd8),*(undefined1 *)(param_1 + 0xd9),
               *(undefined1 *)(param_1 + 0xda),*(undefined1 *)(param_1 + 0xdb),
               *(undefined1 *)(param_1 + 0xdc),*(undefined1 *)(param_1 + 0xdd));
  *(undefined1 *)(param_1 + 0x21) = 1;
  FUN_000394f4(param_1);
  return;
}
