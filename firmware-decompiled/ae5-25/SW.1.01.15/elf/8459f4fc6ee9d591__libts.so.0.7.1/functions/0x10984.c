// 功能：通过过程链接表转发对 dlclose 的调用。
// 名称：dlclose
// 地址：0x10984
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

void dlclose(void)

{
  dlclose();
  return;
}
