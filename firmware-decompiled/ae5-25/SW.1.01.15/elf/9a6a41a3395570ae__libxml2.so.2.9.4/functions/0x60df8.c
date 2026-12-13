// 功能：功能未能确认；可见对 xmlStrcmp 的调用。
// 名称：htmlElementAllowedHere
// 地址：0x60df8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlElementAllowedHere(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if ((param_1 != 0 && param_2 != 0) && (piVar2 = *(int **)(param_1 + 0x10), piVar2 != (int *)0x0))
  {
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      iVar1 = xmlStrcmp(iVar1,param_2);
      if (iVar1 == 0) {
        return 1;
      }
      piVar2 = piVar2 + 1;
      iVar1 = *piVar2;
    }
  }
  return 0;
}
