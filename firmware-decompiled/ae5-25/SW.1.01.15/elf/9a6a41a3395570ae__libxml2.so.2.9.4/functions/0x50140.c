// 功能：功能未能确认；可见循环处理逻辑。
// 名称：xmlListSize
// 地址：0x50140
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlListSize(int *param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == (int *)0x0) {
    return -1;
  }
  param_1 = (int *)*param_1;
  iVar1 = 0;
  piVar2 = (int *)*param_1;
  if (param_1 == piVar2) {
    return 0;
  }
  do {
    piVar2 = (int *)*piVar2;
    iVar1 = iVar1 + 1;
  } while (param_1 != piVar2);
  return iVar1;
}
