// 功能：通过过程链接表转发对 __clear_cache 的调用。
// 名称：__clear_cache
// 地址：0xe5c44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void __clear_cache(void)

{
  __clear_cache();
  return;
}
