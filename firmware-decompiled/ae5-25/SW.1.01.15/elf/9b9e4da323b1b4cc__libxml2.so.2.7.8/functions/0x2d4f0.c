// 功能：通过过程链接表转发对 dlerror 的调用。
// 名称：dlerror
// 地址：0x2d4f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void dlerror(void)

{
  dlerror();
  return;
}
