// 功能：功能未能确认；可见对 serio_match_port 的调用。
// 名称：serio_bus_match
// 地址：0xc05e3464
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 serio_bus_match(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(char *)(param_1 + -0x44) == '\0') && (*(char *)(param_2 + -0x1c) == '\0')) {
    uVar1 = serio_match_port(*(undefined4 *)(param_2 + -0x20),param_1 + -0x108);
    return uVar1;
  }
  return 0;
}
