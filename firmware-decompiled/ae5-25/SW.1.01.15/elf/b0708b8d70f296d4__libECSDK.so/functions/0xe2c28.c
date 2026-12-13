// 功能：通过过程链接表转发对 __uselocale 的调用。
// 名称：__uselocale
// 地址：0xe2c28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __uselocale(void)

{
  __uselocale();
  return;
}
