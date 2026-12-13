// 功能：功能未能确认；可见对 add_sysfs_param、free_module_param_attrs 的调用。
// 名称：module_param_sysfs_setup
// 地址：0xc042f5b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int module_param_sysfs_setup(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;

  if (param_3 != 0) {
    bVar2 = false;
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      if (*(short *)(param_2 + 3) != 0) {
        iVar1 = add_sysfs_param(param_1 + 0x48,param_2,*param_2,*(short *)(param_2 + 3),param_4);
        bVar2 = true;
        if (iVar1 != 0) {
          free_module_param_attrs(param_1 + 0x48);
          return iVar1;
        }
      }
      param_2 = param_2 + 5;
    } while (iVar3 != param_3);
    if (bVar2) {
      iVar3 = sysfs_create_group(param_1 + 0x48,*(int *)(param_1 + 0x74) + 4);
      if (iVar3 == 0) {
        return 0;
      }
      free_module_param_attrs(param_1 + 0x48);
      return iVar3;
    }
  }
  return 0;
}
