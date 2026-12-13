// 功能：将调用转交给 __warn，不传入参数。
// 名称：warn_slowpath_fmt
// 地址：0xc041f1b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void warn_slowpath_fmt(void)

{
  __warn();
  return;
}
