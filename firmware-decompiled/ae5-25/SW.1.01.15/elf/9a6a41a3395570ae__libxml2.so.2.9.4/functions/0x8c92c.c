// 功能：功能未能确认；可见对 xmlStrEqual 的调用。
// 名称：FUN_0008c92c
// 地址：0x8c92c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_0008c92c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    return 0;
  }
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 == (int *)0x0) {
    if (param_2 != 0 && *(int *)(param_1 + 0x24) != 0) {
      iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_1 + 0x24) + 4));
      return (uint)(iVar1 != 0);
    }
  }
  else {
    do {
      iVar1 = xmlStrEqual(piVar2[1],param_2);
      if (iVar1 != 0) {
        return 0;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return 1;
}
