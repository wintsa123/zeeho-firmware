// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_000a9f78
// 地址：0xa9f78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000a9f78(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if (param_1 != 0) {
    bVar1 = *(int *)(param_1 + 0x29c) == 0x800;
  }
  return bVar1;
}
