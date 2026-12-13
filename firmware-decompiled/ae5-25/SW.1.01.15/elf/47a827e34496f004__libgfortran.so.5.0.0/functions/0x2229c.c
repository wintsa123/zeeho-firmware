// 功能：将调用转交给 pthread_key_create。
// 名称：_INIT_1
// 地址：0x2229c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000222b2) */

void _INIT_1(void)

{
  pthread_key_create(&DAT_000c4824,free);
  return;
}
