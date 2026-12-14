// 功能：按名称查找 property_set 中的属性项：遍历 property_entry 数组，用 strcmp 比较名称并返回条目指针。
// 名称：pset_prop_get
// 地址：0xc058803c
// 组件：Linux
// 反编译器：Ghidra 12.2

int * pset_prop_get(int param_1,char *param_2)

{
  int iVar1;
  char *__s2;
  int *piVar2;

  if ((param_1 == 0) || (piVar2 = *(int **)(param_1 + 0xc), piVar2 == (int *)0x0)) {
    return (int *)0x0;
  }
  __s2 = (char *)*piVar2;
  if (__s2 != (char *)0x0) {
    do {
      iVar1 = strcmp(param_2,__s2);
      if (iVar1 == 0) {
        return piVar2;
      }
      __s2 = (char *)piVar2[6];
      piVar2 = piVar2 + 6;
    } while (__s2 != (char *)0x0);
  }
  return (int *)0x0;
}
