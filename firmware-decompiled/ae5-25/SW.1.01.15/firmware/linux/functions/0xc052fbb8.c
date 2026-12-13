// 功能：功能未能确认；可见对 warn_slowpath_fmt、kobject_get 的调用。
// 名称：kobject_add_internal
// 地址：0xc052fbb8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int kobject_add_internal(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;

  if (param_1 == (undefined4 *)0x0) {
    return -2;
  }
  if (((char *)*param_1 == (char *)0x0) || (*(char *)*param_1 == '\0')) {
    warn_slowpath_fmt("lib/kobject.c",0xd1,
                      "kobject: (%p): attempted to be registered with empty name!\n",param_1);
    return -0x16;
  }
  puVar1 = (undefined4 *)kobject_get(param_1[3]);
  iVar7 = param_1[4];
  if (iVar7 == 0) goto LAB_c052fc00;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)kobject_get(iVar7 + 8);
    iVar7 = param_1[4];
    if (iVar7 != 0) goto LAB_c052fbe8;
  }
  else {
LAB_c052fbe8:
    kobject_get(iVar7 + 8);
    iVar7 = param_1[4];
    puVar5 = *(undefined4 **)(iVar7 + 4);
    *(undefined4 **)(iVar7 + 4) = param_1 + 1;
    param_1[1] = iVar7;
    param_1[2] = puVar5;
    *puVar5 = param_1 + 1;
  }
  param_1[3] = puVar1;
LAB_c052fc00:
  uVar2 = kobject_namespace(param_1);
  iVar3 = sysfs_create_dir_ns(param_1,uVar2);
  iVar7 = iVar3;
  if (iVar3 == 0) {
    iVar11 = param_1[5];
    if (((iVar11 != 0) && (*(int **)(iVar11 + 8) != (int *)0x0)) &&
       (iVar7 = **(int **)(iVar11 + 8), iVar7 != 0)) {
      iVar10 = 4;
      do {
        iVar7 = sysfs_create_file_ns(param_1,iVar7,0);
        if (iVar7 != 0) {
          sysfs_remove_dir(param_1);
          goto LAB_c052fc12;
        }
        iVar7 = *(int *)(*(int *)(iVar11 + 8) + iVar10);
        iVar10 = iVar10 + 4;
      } while (iVar7 != 0);
    }
    kernfs_get(param_1[6]);
    if (((param_1[5] != 0) && (pcVar8 = *(code **)(param_1[5] + 0xc), pcVar8 != (code *)0x0)) &&
       (puVar4 = (uint *)(*pcVar8)(param_1), puVar4 != (uint *)0x0)) {
      if (((*puVar4 == 0) || (1 < *puVar4)) || (_DAT_c08480c0 == 0)) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)software_udf(2,0xc052fcfe);
        (*pcVar8)();
      }
      iVar7 = param_1[6];
      if (((*(ushort *)(iVar7 + 0x44) & 0xf) != 1) && (DAT_c08347c9 == '\0')) {
        DAT_c08347c9 = '\x01';
        warn_slowpath_null("include/linux/kernfs.h",0xff);
      }
      if ((*(int *)(iVar7 + 0x2c) != 0) && (DAT_c08347ca == '\0')) {
        DAT_c08347ca = '\x01';
        warn_slowpath_null("include/linux/kernfs.h",0x100);
      }
      *(ushort *)(iVar7 + 0x44) = *(ushort *)(iVar7 + 0x44) | 0x20;
    }
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) | 2;
  }
  else {
LAB_c052fc12:
    if (param_1[4] != 0) {
      piVar6 = (int *)param_1[2];
      iVar3 = param_1[1];
      *(int **)(iVar3 + 4) = piVar6;
      *piVar6 = iVar3;
      param_1[1] = param_1 + 1;
      param_1[2] = param_1 + 1;
      kobject_put(param_1[4] + 8);
    }
    kobject_put(puVar1);
    param_1[3] = 0;
    iVar3 = iVar7;
    if (iVar7 == -0x11) {
      printk(&DAT_c07618d8,"kobject_add_internal",*param_1);
    }
    else {
      if (puVar1 == (undefined4 *)0x0) {
        pcVar9 = "\'none\'";
      }
      else {
        pcVar9 = (char *)*puVar1;
      }
      printk(&DAT_c0761944,"kobject_add_internal",*param_1,iVar7,pcVar9);
    }
  }
  return iVar3;
}
