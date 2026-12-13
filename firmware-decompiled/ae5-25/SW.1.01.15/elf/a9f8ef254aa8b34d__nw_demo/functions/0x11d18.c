// 功能：将调用转交给 fputs。
// 名称：FUN_00011d18
// 地址：0x11d18
// 组件：nw_demo
// 反编译器：Ghidra 12.2

void FUN_00011d18(void)

{
  fputs("Usage: nw_demo [options]\nOptions:\n\n--demo\n    Demo application flow.\n--test\n    Perform automated tests.\n--cbk\n    Perform Callback tests.\n\n"
        ,stderr);
  return;
}
