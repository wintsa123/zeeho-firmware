// 功能：功能未能确认；函数体调用了 FUN_000426d8。
// 名称：munlock
// 地址：0x42738
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int munlock(void *__addr,size_t __len)

{
  FUN_000426d8(__addr);
  return 0;
}
