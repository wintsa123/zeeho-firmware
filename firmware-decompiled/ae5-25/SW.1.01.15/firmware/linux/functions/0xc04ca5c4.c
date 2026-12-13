// 功能：功能未能确认；可见对 rb_next 的调用。
// 名称：first_usable_entry
// 地址：0xc04ca5c4
// 组件：Linux
// 反编译器：Ghidra 12.2

int first_usable_entry(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  do {
    iVar1 = *(int *)(param_1 + 0xc);
    if (*(int *)(iVar1 + 0x10) == 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      return param_1;
    }
    param_1 = rb_next();
  } while (param_1 != 0);
  return 0;
}
