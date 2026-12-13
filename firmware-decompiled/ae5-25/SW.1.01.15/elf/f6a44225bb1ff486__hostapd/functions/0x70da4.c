// 功能：功能未能确认；函数体调用了 FUN_000342d6。
// 名称：FUN_00070da4
// 地址：0x70da4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00070da4(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000342d6(0x10);
  if ((puVar1 != (undefined4 *)0x0) && (param_1 != 0)) {
    *puVar1 = *(undefined4 *)(param_1 + 0x24);
    puVar1[1] = *(undefined4 *)(param_1 + 0x28);
    puVar1[2] = *(undefined4 *)(param_1 + 0x10);
  }
  return;
}
