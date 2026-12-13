// 功能：功能未能确认；检查条件 param_1 < 0x100。
// 名称：irq_to_desc
// 地址：0xc043e5b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * irq_to_desc(uint param_1)

{
  undefined4 *puVar1;

  if (param_1 < 0x100) {
    puVar1 = &DAT_c080c644 + param_1 * 0x23;
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
