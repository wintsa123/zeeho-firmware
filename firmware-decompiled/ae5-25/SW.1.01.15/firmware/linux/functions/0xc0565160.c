// 功能：功能未能确认；串口的打开路径（uart_proc_open），调用 single_open。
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
