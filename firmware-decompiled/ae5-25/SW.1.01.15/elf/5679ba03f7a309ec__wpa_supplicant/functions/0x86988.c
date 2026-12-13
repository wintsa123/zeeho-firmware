// 功能：功能未能确认；函数体调用了 FUN_0009c048。
// 名称：FUN_00086988
// 地址：0x86988
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00086988(int param_1)

{
  if (*(int *)(param_1 + 0xa74) == 0) {
    return;
  }
  FUN_0009c048(**(undefined4 **)(*(int *)(param_1 + 0xa74) + 0x28));
  return;
}
