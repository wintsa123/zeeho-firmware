// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000a8904
// 地址：0xa8904
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a8904(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x29c);
}
