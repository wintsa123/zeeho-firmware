// 功能：调用 free 释放堆内存。
// 名称：FUN_4150a114
// 地址：0x4150a114
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4150a114(int param_1)

{
  free(*(void **)(param_1 + 0x14));
  FUN_4150a0fe(param_1 + 0x54);
  return param_1;
}
