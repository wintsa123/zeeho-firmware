// 功能：将调用转交给 mempool_create。
// 名称：biovec_create_pool
// 地址：0xc0517d30
// 组件：Linux
// 反编译器：Ghidra 12.2

void biovec_create_pool(undefined4 param_1)

{
  mempool_create(param_1,0xc0464021,0xc0464039,0);
  return;
}
