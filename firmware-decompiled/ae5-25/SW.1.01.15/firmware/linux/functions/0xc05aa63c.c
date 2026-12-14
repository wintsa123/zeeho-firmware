// 功能：删除 MTD 分区：持锁调用 del_mtd_device 注销分区、移除 sysfs 属性并 kfree 分区结构。
// 名称：mtd_del_partition
// 地址：0xc05aa63c
// 组件：Linux
// 反编译器：Ghidra 12.2

int mtd_del_partition(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  mutex_lock(&DAT_c0822e58);
  piVar5 = (int *)*DAT_c0822e64;
  piVar2 = DAT_c0822e64;
  if ((int **)DAT_c0822e64 != &DAT_c0822e64) {
    do {
      piVar1 = piVar5;
      if ((piVar2[-4] == param_1) && (piVar2[-0x83] == param_2)) {
        sysfs_remove_files(piVar2 + -0x52,&DAT_c0822e6c);
        iVar3 = del_mtd_device(piVar2 + -0x92);
        if (-1 < iVar3) {
          piVar5 = (int *)piVar2[1];
          iVar4 = *piVar2;
          *(int **)(iVar4 + 4) = piVar5;
          *piVar5 = iVar4;
          *piVar2 = 0x100;
          piVar2[1] = 0x200;
          kfree(piVar2[-0x84]);
          kfree(piVar2 + -0x92);
        }
        goto LAB_c05aa6cc;
      }
      piVar5 = (int *)*piVar1;
      piVar2 = piVar1;
    } while ((int **)piVar1 != &DAT_c0822e64);
  }
  iVar3 = -0x16;
LAB_c05aa6cc:
  mutex_unlock(&DAT_c0822e58);
  return iVar3;
}
