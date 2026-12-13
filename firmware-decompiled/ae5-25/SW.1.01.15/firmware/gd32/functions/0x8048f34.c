// 功能：功能未能确认；可见返回值 0；调用 0x8048f4c、0x8049548、0x803b80c；调用方含 0x80112dc。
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
