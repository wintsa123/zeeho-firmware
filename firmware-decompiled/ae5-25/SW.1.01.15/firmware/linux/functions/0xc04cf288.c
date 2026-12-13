// 功能：功能未能确认；可见对 internal_create_group、sysfs_remove_group 的调用。
// 名称：sysfs_create_groups
// 地址：0xc04cf288
// 组件：Linux
// 反编译器：Ghidra 12.2

int sysfs_create_groups(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    iVar2 = 0;
    piVar3 = param_2;
    do {
      iVar1 = internal_create_group(param_1,0);
      if (iVar1 != 0) {
        if (iVar2 == 0) {
          return iVar1;
        }
        piVar3 = param_2 + iVar2;
        do {
          piVar3 = piVar3 + -1;
          sysfs_remove_group(param_1,*piVar3);
        } while (piVar3 != param_2);
        return iVar1;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (*piVar3 != 0);
  }
  return 0;
}
