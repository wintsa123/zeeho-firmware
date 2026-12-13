// 功能：功能未能确认；可见对 sysfs_create_file_ns、sysfs_remove_file_ns 的调用。
// 名称：sysfs_create_files
// 地址：0xc04ce9dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int sysfs_create_files(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;

  iVar3 = *param_2;
  if (iVar3 == 0) {
    return 0;
  }
  iVar1 = 0;
  piVar5 = param_2;
  do {
    iVar4 = iVar1;
    iVar2 = sysfs_create_file_ns(param_1,iVar3,0);
    piVar5 = piVar5 + 1;
    iVar3 = *piVar5;
    if (iVar3 == 0) {
      if (iVar2 == 0) {
        return 0;
      }
      break;
    }
    iVar1 = iVar4 + 1;
  } while (iVar2 == 0);
  piVar5 = param_2 + iVar4;
  do {
    sysfs_remove_file_ns(param_1,*piVar5,0);
    bVar6 = param_2 != piVar5;
    piVar5 = piVar5 + -1;
  } while (bVar6);
  return iVar2;
}
