// 功能：实现 mlock：处理相关业务逻辑；调用 FUN_000426d8，返回处理结果。
// 名称：mlock
// 地址：0x4272c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int mlock(void *__addr,size_t __len)

{
  FUN_000426d8(__addr);
  return 0;
}
