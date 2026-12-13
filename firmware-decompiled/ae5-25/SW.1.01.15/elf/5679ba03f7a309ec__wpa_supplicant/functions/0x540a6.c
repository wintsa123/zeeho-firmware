// 功能：功能未能确认。
// 名称：FUN_000540a6
// 地址：0x540a6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000540a6(undefined4 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)*param_1;
  *puVar1 = *param_2;
  *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(param_2 + 1);
  return 0;
}
