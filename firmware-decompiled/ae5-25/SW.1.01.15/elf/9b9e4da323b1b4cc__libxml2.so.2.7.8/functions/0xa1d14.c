// 功能：功能未能确认；检查条件 param_1[5] != 0。
// 名称：xmlFreeStreamCtxt
// 地址：0xa1d14
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeStreamCtxt(int *param_1)

{
  int iVar1;

  while (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (param_1[5] != 0) {
      (*xmlFree)();
    }
    (*xmlFree)(param_1);
    param_1 = (int *)iVar1;
  }
  return;
}
