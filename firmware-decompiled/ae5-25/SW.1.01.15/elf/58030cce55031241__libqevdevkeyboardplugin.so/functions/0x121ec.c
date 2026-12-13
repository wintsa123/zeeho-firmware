// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x121ec
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00012200) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
