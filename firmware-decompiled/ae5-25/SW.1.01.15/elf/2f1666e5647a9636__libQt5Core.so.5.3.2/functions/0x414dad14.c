// 功能：分配堆内存（malloc）。
// 名称：qMalloc
// 地址：0x414dad14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qMalloc(unsigned int) */

void qMalloc(uint param_1)

{
  malloc(param_1);
  return;
}
