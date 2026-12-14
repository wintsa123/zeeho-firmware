// 功能：字符设备 open 回调：从 inode 取 i_cdev，未缓存则 kobj_lookup 查映射并绑定，置 file->f_op 为 cdev ops 后调用具体驱动 open，失败回滚引用
// 名称：chrdev_open
// 地址：0xc0495354
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int chrdev_open(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1c [8];

  iVar3 = *(int *)(param_1 + 0x110);
  if (iVar3 == 0) {
    iVar3 = kobj_lookup(_DAT_c0843838,*(undefined4 *)(param_1 + 0x2c),auStack_1c);
    if (iVar3 != 0) {
      iVar1 = *(int *)(param_1 + 0x110);
      if (iVar1 == 0) {
        *(int *)(param_1 + 0x110) = iVar3;
        iVar1 = *(int *)(iVar3 + 0x2c);
        *(int *)(iVar1 + 4) = param_1 + 0x108;
        *(int *)(param_1 + 0x108) = iVar1;
        *(int **)(param_1 + 0x10c) = (int *)(iVar3 + 0x2c);
        *(int *)(iVar3 + 0x2c) = param_1 + 0x108;
      }
      else {
        iVar2 = cdev_get(iVar1);
        if (iVar2 == 0) {
          cdev_put_part_0(iVar3);
          return -6;
        }
        cdev_put_part_0(iVar3);
        iVar3 = iVar1;
      }
      goto LAB_c049536a;
    }
  }
  else {
    iVar1 = cdev_get(iVar3);
    if (iVar1 != 0) {
LAB_c049536a:
      if (((*(undefined4 **)(iVar3 + 0x28) == (undefined4 *)0x0) ||
          (iVar1 = try_module_get(**(undefined4 **)(iVar3 + 0x28)), iVar1 == 0)) ||
         (iVar1 = *(int *)(iVar3 + 0x28), iVar1 == 0)) {
        iVar1 = -6;
      }
      else {
        if (*(undefined4 **)(param_2 + 0x14) != (undefined4 *)0x0) {
          module_put(**(undefined4 **)(param_2 + 0x14));
        }
        *(int *)(param_2 + 0x14) = iVar1;
        if ((*(code **)(iVar1 + 0x30) == (code *)0x0) ||
           (iVar1 = (**(code **)(iVar1 + 0x30))(param_1,param_2), iVar1 == 0)) {
          return 0;
        }
      }
      cdev_put_part_0(iVar3);
      return iVar1;
    }
  }
  return -6;
}
