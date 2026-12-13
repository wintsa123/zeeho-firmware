// 功能：通过过程链接表转发对 OnPrint 的调用。
// 名称：OnPrint
// 地址：0x2e428
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void OnPrint(void)

{
  OnPrint();
  return;
}
