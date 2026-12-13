// 功能：通过过程链接表转发对 __duplocale 的调用。
// 名称：__duplocale
// 地址：0xe480c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __duplocale(void)

{
  __duplocale();
  return;
}
