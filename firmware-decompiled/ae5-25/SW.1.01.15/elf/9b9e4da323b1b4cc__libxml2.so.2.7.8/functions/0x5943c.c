// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：xmlXPathNextFollowingSibling
// 地址：0x5943c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathNextFollowingSibling(int param_1,int param_2)

{
  int *piVar1;

  if ((((param_1 == 0) || (piVar1 = *(int **)(param_1 + 0xc), piVar1 == (int *)0x0)) ||
      ((*(uint *)(piVar1[1] + 4) & 0xffffffef) == 2)) || (*piVar1 == param_2)) {
    return 0;
  }
  if (param_2 == 0) {
    return *(undefined4 *)(piVar1[1] + 0x18);
  }
  return *(undefined4 *)(param_2 + 0x18);
}
