// 功能：功能未能确认；可见对 malloc 的调用。
// 名称：FUN_0007cb80
// 地址：0x7cb80
// 组件：gocsdk
// 反编译器：Ghidra 12.2

uint * FUN_0007cb80(uint param_1)

{
  uint *puVar1;

  if (10 < param_1) {
    return (uint *)0x0;
  }
  puVar1 = malloc(4);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_1;
  }
  return puVar1;
}
