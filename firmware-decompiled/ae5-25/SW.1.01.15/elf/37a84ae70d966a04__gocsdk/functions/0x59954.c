// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00059954
// 地址：0x59954
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00059954(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000695dc(*(undefined4 *)((int)param_1 + 0x178));
  FUN_0007c410(*(undefined4 *)((int)param_1 + 0x174));
  free(param_1);
  return;
}
