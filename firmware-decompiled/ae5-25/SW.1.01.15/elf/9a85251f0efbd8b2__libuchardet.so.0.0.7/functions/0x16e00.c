// 功能：功能未能确认；可见调用方 uchardet_get_charset。
// 名称：FUN_00016e00
// 地址：0x16e00
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined * FUN_00016e00(int param_1)

{
  undefined *puVar1;

  if (*(int *)(param_1 + 0x2c) == 0) {
    puVar1 = &DAT_00036d98;
  }
  else {
    puVar1 = *(undefined **)(param_1 + 0x2c);
  }
  return puVar1;
}
