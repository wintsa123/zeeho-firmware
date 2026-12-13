// 功能：功能未能确认；可见对 tty_standard_install 的调用。
// 名称：tty_port_install
// 地址：0xc0558b50
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_port_install(undefined4 param_1,undefined4 param_2,int param_3)

{
  *(undefined4 *)(param_3 + 400) = param_1;
  tty_standard_install(param_2,param_3);
  return;
}
