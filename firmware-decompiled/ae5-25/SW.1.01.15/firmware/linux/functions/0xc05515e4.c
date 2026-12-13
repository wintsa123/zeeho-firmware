// 功能：将调用转交给 queue_work_on。
// 名称：tty_hangup
// 地址：0xc05515e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_hangup(int param_1)

{
  queue_work_on(1,0,param_1 + 0x154);
  return;
}
