// 功能：功能未能确认；可见对 xmlFreeStreamCtxt 的调用。
// 名称：FUN_00076c48
// 地址：0x76c48
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00076c48(int param_1)

{
  int iVar1;

  while (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (*(int *)(param_1 + 0xc) != 0) {
      (*xmlFree)();
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      xmlFreeStreamCtxt();
    }
    (*xmlFree)(param_1);
    param_1 = iVar1;
  }
  return;
}
