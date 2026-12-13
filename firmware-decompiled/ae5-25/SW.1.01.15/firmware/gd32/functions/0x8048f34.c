// 功能：功能未能确认；可见开启 IRQ 中断的操作。
// 名称：FUN_08048f34
// 地址：0x8048f34
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08048f34(void)

{
  enableIRQinterrupts();
  FUN_08048f4c();
  FUN_08049548();
  FUN_0803b80c();
  FUN_0803b898();
  return 0;
}
