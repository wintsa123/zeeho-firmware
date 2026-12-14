// 功能：打开 /proc/tty/driver/serial：以 PDE_DATA 作为驱动数据调用 single_open 绑定 uart_proc_show。
// 名称：uart_proc_open
// 地址：0xc0565160
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_proc_open(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = PDE_DATA();
  single_open(param_2,0xc056517d,uVar1);
  return;
}
