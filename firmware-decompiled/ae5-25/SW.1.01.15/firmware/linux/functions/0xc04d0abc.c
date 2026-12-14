// 功能：为 config_item 创建属性文件：遍历 config_item_attribute 数组调用 configfs_create_file、binary_attribute 数组调用 configfs_create_bin_file；失败 detach_attrs、删除目录并标记 dentry 失效。
// 名称：configfs_attach_item.part.0
// 地址：0xc04d0abc
// 组件：Linux
// 反编译器：Ghidra 12.2

int configfs_attach_item_part_0(int param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar3 != 0) {
    if (*(int **)(iVar3 + 0xc) != (int *)0x0) {
      iVar4 = 4;
      iVar2 = **(int **)(iVar3 + 0xc);
      while (iVar2 != 0) {
        iVar2 = configfs_create_file(param_1);
        if (iVar2 != 0) {
          if ((*(int **)(iVar3 + 0x10) == (int *)0x0) || (**(int **)(iVar3 + 0x10) == 0))
          goto LAB_c04d0af8;
          goto LAB_c04d0b3a;
        }
        piVar1 = (int *)(*(int *)(iVar3 + 0xc) + iVar4);
        iVar4 = iVar4 + 4;
        iVar2 = *piVar1;
      }
    }
    if ((*(int **)(iVar3 + 0x10) != (int *)0x0) && (**(int **)(iVar3 + 0x10) != 0)) {
LAB_c04d0b3a:
      iVar4 = 4;
      do {
        iVar2 = configfs_create_bin_file(param_1);
        if (iVar2 != 0) goto LAB_c04d0af8;
        piVar1 = (int *)(*(int *)(iVar3 + 0x10) + iVar4);
        iVar4 = iVar4 + 4;
      } while (*piVar1 != 0);
    }
    return 0;
  }
  iVar2 = -0x16;
LAB_c04d0afe:
  down_write(param_2[10] + 100);
  configfs_remove_dir(param_1);
  *(uint *)(param_2[10] + 0xc) = *(uint *)(param_2[10] + 0xc) | 0x10;
  *param_2 = *param_2 | 0x100;
  up_write(param_2[10] + 100);
  d_delete(param_2);
  return iVar2;
LAB_c04d0af8:
  detach_attrs(param_1);
  goto LAB_c04d0afe;
}
