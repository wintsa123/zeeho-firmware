// 功能：将调用转交给 delayed_fput。
// 名称：flush_delayed_fput
// 地址：0xc0493c04
// 组件：Linux
// 反编译器：Ghidra 12.2

void flush_delayed_fput(void)

{
  delayed_fput(0);
  return;
}
