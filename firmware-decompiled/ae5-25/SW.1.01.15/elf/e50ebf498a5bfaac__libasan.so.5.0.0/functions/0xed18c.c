// 功能：功能未能确认；可见对 dlsym、dlerror 的调用。
// 名称：FUN_000ed18c
// 地址：0xed18c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ed18c(void)

{
  FUN_000ec004();
  DAT_0058a00c = dlsym(0,"swift_demangle");
  dlerror();
  return;
}
