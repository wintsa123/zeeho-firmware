// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x26c 处的操作。
// 名称：FUN_000cf4ec
// 地址：0xcf4ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cf4ec(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_000d5624();
  if (iVar1 == 0) {
    FUN_00020a34(param_1,2,"Short-circuit new scan request since there are no enabled networks");
    FUN_000ccbc0(param_1,2);
    return;
  }
  *(undefined4 *)(param_1 + 0x26c) = 1;
  FUN_000d5814(param_1,param_2,param_3);
  return;
}
