// 功能：功能未能确认；可见对 dlclose 的调用。
// 名称：direct_module_unref
// 地址：0x1a1b8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_module_unref(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x20) + -1;
  *(int *)(param_1 + 0x20) = iVar2;
  if ((iVar2 == 0) && (*(char *)(param_1 + 0x15) != '\0')) {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
    *(undefined1 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    dlclose(uVar1);
    return;
  }
  return;
}
