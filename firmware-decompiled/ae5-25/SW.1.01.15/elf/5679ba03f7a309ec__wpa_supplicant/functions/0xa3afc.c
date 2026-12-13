// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_000a3a88。
// 名称：FUN_000a3afc
// 地址：0xa3afc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a3afc(undefined4 param_1,int param_2)

{
  FUN_000204c8(2,"GAS: Comeback timeout for request to %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
               *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),
               *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11));
  FUN_000a3a88(param_1,param_2);
  return;
}
