// 功能：调整已分配内存的大小（realloc）。
// 名称：qRealloc
// 地址：0x414dad1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qRealloc(void*, unsigned int) */

void qRealloc(void *param_1,uint param_2)

{
  realloc(param_1,param_2);
  return;
}
