// 功能：功能未能确认；可见对 serio_cleanup 的调用。
// 名称：serio_suspend
// 地址：0xc05e3524
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 serio_suspend(int param_1)

{
  serio_cleanup(param_1 + -0x108);
  return 0;
}
