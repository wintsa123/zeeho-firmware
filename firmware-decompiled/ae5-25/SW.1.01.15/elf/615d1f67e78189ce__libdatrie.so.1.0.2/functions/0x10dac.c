// 功能：调用 free 释放堆内存。
// 名称：FUN_00010dac
// 地址：0x10dac
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void FUN_00010dac(void *param_1)

{
  free(*(void **)((int)param_1 + 4));
  free(param_1);
  return;
}
