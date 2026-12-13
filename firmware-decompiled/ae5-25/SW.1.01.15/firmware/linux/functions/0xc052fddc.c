// 功能：功能未能确认；可见对 kobject_get、kobject_get_path 的调用。
// 名称：kobject_rename
// 地址：0xc052fddc
// 组件：Linux
// 反编译器：Ghidra 12.2

int kobject_rename(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char *__s;
  size_t sVar2;
  char *param0;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcStack_20;
  undefined4 uStack_1c;

  piVar1 = (int *)kobject_get();
  if ((piVar1 == (int *)0x0) || (piVar1[3] == 0)) {
    return -0x16;
  }
  __s = (char *)kobject_get_path(piVar1,0x24000c0);
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    param0 = (char *)__kmalloc(sVar2 + 0xf,0x24000c0);
    if (param0 != (char *)0x0) {
      sprintf(param0,"DEVPATH_OLD=%s",__s);
      uStack_1c = 0;
      pcStack_20 = param0;
      iVar3 = kstrdup_const(param_2,0x24000c0);
      if (iVar3 == 0) {
        iVar5 = -0xc;
      }
      else {
        uVar4 = kobject_namespace(piVar1);
        iVar5 = sysfs_rename_dir_ns(piVar1,param_2,uVar4);
        if (iVar5 == 0) {
          iVar6 = *piVar1;
          *piVar1 = iVar3;
          kobject_uevent_env(piVar1,3,&pcStack_20);
          iVar3 = iVar6;
        }
      }
      goto LAB_c052fe50;
    }
  }
  param0 = (char *)0x0;
  iVar5 = -0xc;
  iVar3 = 0;
LAB_c052fe50:
  kfree_const(iVar3);
  kfree(param0);
  kfree(__s);
  kobject_put(piVar1);
  return iVar5;
}
