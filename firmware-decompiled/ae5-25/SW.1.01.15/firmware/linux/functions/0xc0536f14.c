// 功能：将调用转交给 __prandom_reseed。
// 名称：prandom_reseed_late
// 地址：0xc0536f14
// 组件：Linux
// 反编译器：Ghidra 12.2

void prandom_reseed_late(void)

{
  __prandom_reseed(1);
  return;
}
