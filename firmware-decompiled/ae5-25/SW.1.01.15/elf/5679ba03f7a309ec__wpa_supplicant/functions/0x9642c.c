// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x28 处的操作。
// 名称：FUN_0009642c
// 地址：0x9642c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009642c(undefined4 *param_1)

{
  undefined4 uVar1;

  *(undefined1 *)(param_1 + 0x28) = 1;
  FUN_000204c8(2,"EAP: EAP entering state IDLE");
  *param_1 = 2;
  uVar1 = FUN_000960e6(*(undefined1 *)(param_1 + 0x62),param_1[0x1d],param_1[0x1f]);
  param_1[5] = uVar1;
  return;
}
