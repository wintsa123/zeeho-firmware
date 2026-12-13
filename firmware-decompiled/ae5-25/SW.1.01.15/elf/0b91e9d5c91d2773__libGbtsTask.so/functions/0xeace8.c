// 功能：将调用转交给 system。
// 名称：system_cls
// 地址：0xeace8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000ead0e) */

void system_cls(void)

{
  system("echo clear");
  return;
}
