// 功能：功能未能确认；可见对 BitStream_free 的调用。
// 名称：FUN_0017a96a
// 地址：0x17a96a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017a96a(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 8));
  BitStream_free(*(undefined4 *)((int)param_1 + 0xc));
  free(param_1);
  return;
}
