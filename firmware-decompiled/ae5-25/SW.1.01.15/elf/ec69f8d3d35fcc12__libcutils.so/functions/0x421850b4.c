// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：config_find
// 地址：0x421850b4
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int config_find(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = (int *)0x0;
  for (piVar2 = *(int **)(param_1 + 4); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    iVar1 = strcmp((char *)piVar2[3],param_2);
    if (iVar1 == 0) {
      piVar3 = piVar2;
    }
  }
  return (int)piVar3;
}
