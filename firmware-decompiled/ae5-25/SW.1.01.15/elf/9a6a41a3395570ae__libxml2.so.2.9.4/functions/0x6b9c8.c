// 功能：功能未能确认；可见对 xmlXPathNewBoolean 的调用。
// 名称：FUN_0006b9c8
// 地址：0x6b9c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0006b9c8(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;

  if ((param_1 == 0) || (iVar3 = *(int *)(param_1 + 200), iVar3 == 0)) {
    xmlXPathNewBoolean();
    return;
  }
  piVar2 = *(int **)(iVar3 + 8);
  if ((piVar2 != (int *)0x0) && (piVar2[1] != 0)) {
    iVar3 = piVar2[1] + -1;
    piVar2[1] = iVar3;
    puVar1 = *(undefined4 **)(*piVar2 + iVar3 * 4);
    puVar1[2] = (uint)(param_2 != 0);
    *puVar1 = 2;
    return;
  }
  piVar2 = *(int **)(iVar3 + 0x10);
  if ((piVar2 == (int *)0x0) || (piVar2[1] == 0)) {
    xmlXPathNewBoolean();
    return;
  }
  iVar3 = piVar2[1] + -1;
  piVar2[1] = iVar3;
  puVar1 = *(undefined4 **)(*piVar2 + iVar3 * 4);
  puVar1[2] = (uint)(param_2 != 0);
  *puVar1 = 2;
  return;
}
