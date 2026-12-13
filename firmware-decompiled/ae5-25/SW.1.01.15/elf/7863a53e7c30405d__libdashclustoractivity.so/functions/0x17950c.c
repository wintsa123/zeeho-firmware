// 功能：功能未能确认；可见对 free 的调用。
// 名称：BitStream_free
// 地址：0x17950c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void BitStream_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 4));
  free(param_1);
  return;
}
