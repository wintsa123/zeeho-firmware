// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x161d8
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000161ec) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
