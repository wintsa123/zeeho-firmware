// 功能：功能未能确认；可见对 xmlStrEqual 的调用。
// 名称：xmlXPathNodeSetContains
// 地址：0x5b9dc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathNodeSetContains(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if ((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) {
    if (param_2[1] == 0x12) {
      for (iVar2 = 0; iVar2 < *param_1; iVar2 = iVar2 + 1) {
        piVar3 = *(int **)(param_1[2] + iVar2 * 4);
        if (piVar3[1] == 0x12) {
          if (param_2 == piVar3) {
            return 1;
          }
          if (((*param_2 != 0) && (*param_2 == *piVar3)) &&
             (iVar1 = xmlStrEqual(param_2[3],piVar3[3]), iVar1 != 0)) {
            return 1;
          }
        }
      }
    }
    else {
      for (iVar2 = 0; iVar2 < *param_1; iVar2 = iVar2 + 1) {
        if (*(int **)(param_1[2] + iVar2 * 4) == param_2) {
          return 1;
        }
      }
    }
  }
  return 0;
}
