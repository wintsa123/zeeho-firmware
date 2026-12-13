// 功能：通过过程链接表转发对 aligned_alloc 的调用。
// 名称：aligned_alloc
// 地址：0x17d10
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void aligned_alloc(void)

{
  aligned_alloc();
  return;
}
