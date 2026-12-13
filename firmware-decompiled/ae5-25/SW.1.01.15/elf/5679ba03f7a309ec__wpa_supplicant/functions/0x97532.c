// 功能：功能未能确认；函数体调用了 FUN_000252ba。
// 名称：FUN_00097532
// 地址：0x97532
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00097532(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000252ba(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  return;
}
