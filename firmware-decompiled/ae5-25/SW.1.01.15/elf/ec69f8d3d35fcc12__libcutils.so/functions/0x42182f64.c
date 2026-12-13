// 功能：通过过程链接表转发对 hashmapFree 的调用。
// 名称：hashmapFree
// 地址：0x42182f64
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void hashmapFree(void)

{
  hashmapFree();
  return;
}
