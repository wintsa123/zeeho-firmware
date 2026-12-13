// 功能：功能未能确认；可见对 kobject_get、kobject_get_path 的调用。
// 名称：kobject_move
// 地址：0xc052fe98
// 组件：Linux
// 反编译器：Ghidra 12.2

int kobject_move(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  char *param0;
  undefined4 uVar4;
  int iVar5;
  char *pcStack_20;
  undefined4 uStack_1c;

  iVar1 = kobject_get();
  if (iVar1 == 0) {
    iVar5 = -0x16;
  }
  else {
    iVar2 = kobject_get(param_2);
    if ((iVar2 == 0) && (iVar2 = 0, *(int *)(iVar1 + 0x10) != 0)) {
      iVar2 = kobject_get(*(int *)(iVar1 + 0x10) + 8);
    }
    __s = (char *)kobject_get_path(iVar1,0x24000c0);
    if (__s == (char *)0x0) {
      iVar5 = -0xc;
      param0 = (char *)0x0;
    }
    else {
      sVar3 = strlen(__s);
      param0 = (char *)__kmalloc(sVar3 + 0xf,0x24000c0);
      if (param0 == (char *)0x0) {
        iVar5 = -0xc;
      }
      else {
        sprintf(param0,"DEVPATH_OLD=%s",__s);
        uStack_1c = 0;
        pcStack_20 = param0;
        uVar4 = kobject_namespace(iVar1);
        iVar5 = sysfs_move_dir_ns(iVar1,iVar2,uVar4);
        if (iVar5 == 0) {
          uVar4 = *(undefined4 *)(iVar1 + 0xc);
          *(int *)(iVar1 + 0xc) = iVar2;
          kobject_put(uVar4);
          kobject_uevent_env(iVar1,3,&pcStack_20);
          iVar2 = 0;
        }
      }
    }
    kobject_put(iVar2);
    kobject_put(iVar1);
    kfree(param0);
    kfree(__s);
  }
  return iVar5;
}
