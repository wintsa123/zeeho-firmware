// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2d4 处的操作。
// 名称：FUN_00039438
// 地址：0x39438
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00039438(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000204c8(2,"DPP: Trying to connect to the new network");
  *(undefined4 *)(param_1 + 0x2d4) = 0;
  *(undefined4 *)(param_1 + 0x2d8) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 1;
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  FUN_000d58fc(param_1);
  FUN_000d5814(param_1,0,0,param_4);
  return;
}
