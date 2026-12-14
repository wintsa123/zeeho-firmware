// 功能：为 class device 创建 attribute container 的 sysfs 属性：有属性组则 sysfs_create_group，有属性数组则逐个 device_create_file。
// 名称：attribute_container_add_attrs
// 地址：0xc0587c38
// 组件：Linux
// 反编译器：Ghidra 12.2

int attribute_container_add_attrs
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(param_1 + -8);
  piVar3 = *(int **)(iVar2 + 0x20);
  if (piVar3 == (int *)0x0) {
    if (*(int *)(iVar2 + 0x1c) != 0) {
      iVar2 = sysfs_create_group(param_1 + 8,*(int *)(iVar2 + 0x1c),param_3,param_4);
      return iVar2;
    }
  }
  else {
    if (*(int *)(iVar2 + 0x1c) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0587c74);
      (*pcVar1)();
    }
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      iVar2 = device_create_file(param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
      piVar3 = piVar3 + 1;
      iVar2 = *piVar3;
    }
  }
  return 0;
}
