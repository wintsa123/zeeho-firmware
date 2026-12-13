// 功能：功能未能确认；函数体调用了 FUN_000ca53c。
// 名称：FUN_000ca640
// 地址：0xca640
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ca640(int param_1)

{
  undefined4 uVar1;

  if (*(uint *)(param_1 + 0x1c0) < 4) {
    if (*(int *)(*(int *)(param_1 + 0xcc) + 0x2d4) != 0) {
      uVar1 = FUN_000ca53c();
      return uVar1;
    }
  }
  return 0;
}
