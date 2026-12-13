// 功能：调用 free 释放堆内存。
// 名称：free_rs_char
// 地址：0x17bee4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void free_rs_char(void *param_1)

{
  free(*(void **)((int)param_1 + 8));
  free(*(void **)((int)param_1 + 0xc));
  free(*(void **)((int)param_1 + 0x10));
  free(param_1);
  return;
}
