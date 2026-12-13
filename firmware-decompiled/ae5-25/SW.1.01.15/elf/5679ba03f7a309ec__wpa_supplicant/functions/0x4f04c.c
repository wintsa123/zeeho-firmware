// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_00049468。
// 名称：FUN_0004f04c
// 地址：0x4f04c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004f04c(int param_1)

{
  if ((*(int *)(param_1 + 0xf4) == 0) || (*(int *)(*(int *)(param_1 + 0xf4) + 0x2b8) == 0)) {
    return;
  }
  FUN_000204c8(2,"P2P: Remove group due to driver resource not being available anymore");
  FUN_00049468(param_1,5);
  return;
}
