// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd58 处的操作。
// 名称：FUN_000d7b38
// 地址：0xd7b38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d7b38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0xd58) != 0) {
    uVar1 = FUN_000d53dc();
    *(undefined4 *)(param_1 + 0xd58) = 0;
    *(byte *)(param_1 + 0x1d0) = *(byte *)(param_1 + 0x1d0) | 1;
    *(undefined4 *)(param_1 + 0xd5c) = 0;
    if (*(int *)(param_1 + 0x1c0) == 3) {
      FUN_000d5814(param_1,0,0,3,param_4);
    }
  }
  return uVar1;
}
