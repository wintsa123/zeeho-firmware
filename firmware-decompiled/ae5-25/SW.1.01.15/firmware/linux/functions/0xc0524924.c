// 功能：功能未能确认；块设备的查找路径（blk_lookup_devt），调用 class_dev_iter_init、class_dev_iter_next、class_dev_iter_exit。
// 名称：blk_lookup_devt
// 地址：0xc0524924
// 组件：Linux
// 反编译器：Ghidra 12.2

uint blk_lookup_devt(char *param_1,int param_2)

{
  int iVar1;
  char *__s1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined1 auStack_1c [12];

  class_dev_iter_init(auStack_1c,&DAT_c081c8b4,0);
  iVar3 = extraout_r1;
  do {
    do {
      iVar1 = class_dev_iter_next(auStack_1c,iVar3);
      uVar4 = 0;
      if (iVar1 == 0) goto LAB_c0524978;
      __s1 = *(char **)(iVar1 + 0x2c);
      if (__s1 == (char *)0x0) {
        __s1 = *(char **)(iVar1 + 8);
      }
      iVar2 = strcmp(__s1,param_1);
      iVar3 = param_2;
    } while (iVar2 != 0);
    if (param_2 < *(int *)(iVar1 + -0x60)) {
      uVar4 = *(uint *)(iVar1 + 0x100);
      class_dev_iter_exit(auStack_1c);
      return (uVar4 & 0xfffff) + param_2 | uVar4 & 0xfff00000;
    }
    uVar5 = disk_get_part(iVar1 + -0x68);
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    iVar1 = (int)uVar5;
  } while (iVar1 == 0);
  uVar4 = *(uint *)(iVar1 + 0x128);
  put_device(iVar1 + 0x28);
LAB_c0524978:
  class_dev_iter_exit(auStack_1c);
  return uVar4;
}
