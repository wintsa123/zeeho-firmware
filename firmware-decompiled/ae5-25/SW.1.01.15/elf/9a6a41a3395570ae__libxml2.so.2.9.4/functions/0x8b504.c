// 功能：功能未能确认；可见对 xmlFreeStreamCtxt 的调用。
// 名称：FUN_0008b504
// 地址：0x8b504
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008b504(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  do {
    iVar1 = *(int *)(param_1 + 4);
    if (*(int *)(param_1 + 0xc) != 0) {
      (*xmlFree)();
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      xmlFreeStreamCtxt();
    }
    (*xmlFree)(param_1);
    param_1 = iVar1;
  } while (iVar1 != 0);
  return;
}
