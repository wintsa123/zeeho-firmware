// 功能：功能未能确认；函数体调用了 FUN_00066518。
// 名称：FUN_00066574
// 地址：0x66574
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00066574(int param_1)

{
  if ((*(byte *)(param_1 + 0xd18) & 3) == 0) {
    *(byte *)(param_1 + 0xd18) = *(byte *)(param_1 + 0xd18) & 0x9d | 0x20;
    FUN_00066518();
  }
  return 0;
}
