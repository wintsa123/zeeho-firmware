// 功能：将调用转交给 ___ratelimit。
// 名称：net_ratelimit
// 地址：0xc0636254
// 组件：Linux
// 反编译器：Ghidra 12.2

void net_ratelimit(void)

{
  ___ratelimit(&DAT_c082efb4,"net_ratelimit");
  return;
}
