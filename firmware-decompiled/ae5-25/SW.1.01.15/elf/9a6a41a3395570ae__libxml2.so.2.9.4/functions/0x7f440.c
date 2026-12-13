// 功能：调用 free 释放堆内存。
// 名称：FUN_0007f440
// 地址：0x7f440
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0007f440(void *param_1)

{
  xmlResetError((int)param_1 + 0x1c4);
  free(param_1);
  return;
}
