// 功能：功能未能确认；可见对 klist_next 的调用。
// 名称：subsys_dev_iter_next
// 地址：0xc0584918
// 组件：Linux
// 反编译器：Ghidra 12.2

void subsys_dev_iter_next(int param_1)

{
  int iVar1;

  while( true ) {
    iVar1 = klist_next(param_1);
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(param_1 + 8) == 0) break;
    if (*(int *)(param_1 + 8) == *(int *)(*(int *)(iVar1 + 0x18) + 0x30)) {
      return;
    }
  }
  return;
}
