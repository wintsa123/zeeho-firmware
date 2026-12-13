// 功能：功能未能确认；可见对 sysfs_remove_bin_file、kobject_put 的调用。
// 名称：free_notes_attrs
// 地址：0xc04526cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_notes_attrs(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (param_2 != 0) {
      piVar2 = param_1 + param_2 * 7 + -5;
      do {
        piVar3 = piVar2 + -7;
        sysfs_remove_bin_file(iVar1,piVar2);
        iVar1 = *param_1;
        piVar2 = piVar3;
      } while (piVar3 != param_1 + -5);
    }
    kobject_put();
  }
  kfree(param_1);
  return;
}
