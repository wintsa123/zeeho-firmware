// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x1c79d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001c79e4) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
