// 功能：重命名设备：更新 kobject 名称，并同步修改 class 下的 sysfs 符号链接。
// 名称：device_rename
// 地址：0xc0583284
// 组件：Linux
// 反编译器：Ghidra 12.2

int device_rename(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_1 != 0) {
    param_1 = param_1 + 8;
    piVar1 = (int *)kobject_get(param_1);
    if (piVar1 != (int *)&DAT_00000008) {
      iVar2 = piVar1[9];
      if (iVar2 == 0) {
        iVar2 = *piVar1;
      }
      iVar2 = kstrdup(iVar2,0x24000c0);
      if (iVar2 == 0) {
        iVar4 = -0xc;
      }
      else {
        if (piVar1[0x46] != 0) {
          iVar4 = *(int *)(piVar1[0x46] + 0x3c);
          uVar3 = kobject_namespace(param_1);
          iVar4 = sysfs_rename_link_ns(iVar4 + 8,param_1,iVar2,param_2,uVar3);
          if (iVar4 != 0) goto LAB_c05832e0;
        }
        iVar4 = kobject_rename(param_1,param_2);
      }
LAB_c05832e0:
      kobject_put(piVar1);
      kfree(iVar2);
      return iVar4;
    }
  }
  return -0x16;
}
