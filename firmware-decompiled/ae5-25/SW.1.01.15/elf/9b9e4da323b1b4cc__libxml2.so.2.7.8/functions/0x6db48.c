// 功能：调用 free 释放堆内存。
// 名称：FUN_0006db48
// 地址：0x6db48
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006db48(void *param_1)

{
  xmlResetError((int)param_1 + 0x1c4);
  free(param_1);
  return;
}
