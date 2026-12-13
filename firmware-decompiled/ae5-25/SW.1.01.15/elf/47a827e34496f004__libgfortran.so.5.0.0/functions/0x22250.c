// 功能：将调用转交给 pthread_key_delete。
// 名称：entry
// 地址：0x22250
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022264) */

void processEntry entry(void)

{
  pthread_key_delete(DAT_000c4824);
  return;
}
