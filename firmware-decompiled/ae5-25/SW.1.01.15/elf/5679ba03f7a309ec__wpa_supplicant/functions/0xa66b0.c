// 功能：功能未能确认；可见将 0 写入 param_2 偏移 200 处的操作。
// 名称：FUN_000a66b0
// 地址：0xa66b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a66b0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000204c8(2,"WPA: group state machine entering state GTK_INIT (VLAN-ID %d)",
               *(undefined4 *)(param_2 + 4));
  *(undefined1 *)(param_2 + 200) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  memset((void *)(param_2 + 0x68),0,0x40);
  *(undefined4 *)(param_2 + 0x18) = 1;
  *(undefined4 *)(param_2 + 0x1c) = 2;
  *(undefined4 *)(param_2 + 0x14c) = 4;
  *(undefined4 *)(param_2 + 0x150) = 5;
  *(undefined4 *)(param_2 + 0x154) = 6;
  *(undefined4 *)(param_2 + 0x158) = 7;
  FUN_000a6558(param_1,param_2,1,param_4);
  return;
}
