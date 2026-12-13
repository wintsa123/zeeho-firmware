// 功能：功能未能确认；通过 param_1 + -0x10 处的函数指针间接调用。
// 名称：mtd_reboot_notifier
// 地址：0xc05a797c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtd_reboot_notifier(int param_1)

{
  (**(code **)(param_1 + -0x10))(param_1 + -0xcc);
  return 0;
}
