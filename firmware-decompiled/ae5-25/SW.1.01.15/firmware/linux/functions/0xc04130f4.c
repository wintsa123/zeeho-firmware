// 功能：将调用转交给 __iounmap，不传入参数。
// 名称：iounmap
// 地址：0xc04130f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void iounmap(void)

{
  __iounmap();
  return;
}
