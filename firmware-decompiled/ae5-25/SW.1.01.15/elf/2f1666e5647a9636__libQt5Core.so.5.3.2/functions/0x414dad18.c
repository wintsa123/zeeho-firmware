// 功能：释放堆内存（free）。
// 名称：qFree
// 地址：0x414dad18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qFree(void*) */

void qFree(void *param_1)

{
  free(param_1);
  return;
}
