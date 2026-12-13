// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_00016d40
// 地址：0x16d40
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00016d40(undefined4 param_1,void *param_2)

{
  void *pvVar1;

  if (param_2 == (void *)0x0) {
    return;
  }
  do {
    FUN_00016d40(param_1,*(undefined4 *)((int)param_2 + 0xc));
    pvVar1 = *(void **)((int)param_2 + 8);
    if (*(void **)((int)param_2 + 0x28) != (void *)((int)param_2 + 0x30)) {
      operator_delete(*(void **)((int)param_2 + 0x28));
    }
    if (*(void **)((int)param_2 + 0x10) != (void *)((int)param_2 + 0x18)) {
      operator_delete(*(void **)((int)param_2 + 0x10));
    }
    operator_delete(param_2);
    param_2 = pvVar1;
  } while (pvVar1 != (void *)0x0);
  return;
}
