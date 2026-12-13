// 功能：功能未能确认；可见使用内存屏障的操作。
// 名称：FUN_000dab9c
// 地址：0xdab9c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined1 * FUN_000dab9c(int param_1)

{
  undefined1 *puVar1;
  undefined1 uStack_1;

  DataMemoryBarrier(0x1b);
  if (*(char *)(param_1 + 0x1c) == '\0') {
    puVar1 = *(undefined1 **)(param_1 + 0x10);
    if (*(undefined1 **)(param_1 + 0xc) <= puVar1) {
      puVar1 = (undefined1 *)0x0;
    }
    return puVar1;
  }
  if ((&uStack_1 < *(undefined1 **)(param_1 + 0x18)) ||
     (*(undefined1 **)(param_1 + 0x14) <= &uStack_1)) {
    return *(undefined1 **)(param_1 + 0x10);
  }
  return *(undefined1 **)(param_1 + 0x18);
}
