// 功能：功能未能确认；可见循环处理逻辑。
// 名称：xmlDictGetUsage
// 地址：0xb68d4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlDictGetUsage(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if ((param_1 == 0) || (piVar3 = *(int **)(param_1 + 0x10), piVar3 == (int *)0x0)) {
    return 0;
  }
  iVar2 = 0;
  do {
    piVar1 = piVar3 + 3;
    piVar3 = (int *)*piVar3;
    iVar2 = iVar2 + *piVar1;
  } while (piVar3 != (int *)0x0);
  return iVar2;
}
