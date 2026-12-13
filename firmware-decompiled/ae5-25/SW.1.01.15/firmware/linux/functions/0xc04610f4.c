// 功能：将调用转交给 vprintk_emit，不传入参数。
// 名称：printk_emit
// 地址：0xc04610f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void printk_emit(void)

{
  vprintk_emit();
  return;
}
