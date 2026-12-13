// 功能：功能未能确认；函数体调用了 FUN_000252ba。
// 名称：FUN_000c6f04
// 地址：0xc6f04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c6f04(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000252ba(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = puVar1 + 1;
    puVar1[2] = puVar1 + 1;
  }
  return;
}
