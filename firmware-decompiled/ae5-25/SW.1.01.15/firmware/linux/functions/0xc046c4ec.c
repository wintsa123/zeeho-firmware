// 功能：将调用转交给 lru_add_drain_cpu。
// 名称：lru_add_drain_per_cpu
// 地址：0xc046c4ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void lru_add_drain_per_cpu(void)

{
  lru_add_drain_cpu(0);
  return;
}
