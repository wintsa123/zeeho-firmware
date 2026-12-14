// 功能：向设备邻接链表插入 adjacent_dev 项：分配 kmalloc 缓存对象并填写 dev、private、ref_nr 与 master 标志，插入 upper/lower 链表并通过 sysfs 创建链接，失败时回滚删除并释放。
// 名称：__netdev_adjacent_dev_insert
// 地址：0xc0627b14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __netdev_adjacent_dev_insert
              (int param_1,int param_2,short param_3,int *param_4,int param_5,char param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;

  piVar3 = (int *)*param_4;
  do {
    if (param_4 == piVar3) {
LAB_c0627b52:
      piVar3 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
      if (piVar3 == (int *)0x0) {
        iVar1 = -0xc;
      }
      else {
        *piVar3 = param_2;
        *(char *)(piVar3 + 1) = param_6;
        *(short *)((int)piVar3 + 6) = param_3;
        piVar3[2] = param_5;
        disableIRQinterrupts();
        **(int **)(param_2 + 0x29c) = **(int **)(param_2 + 0x29c) + 1;
        if (((param_4 != (int *)(param_1 + 100)) && (param_4 != (int *)(param_1 + 0x6c))) ||
           (iVar1 = netdev_adjacent_sysfs_add(param_1,param_2,param_4), iVar1 == 0)) {
          if (param_6 == '\0') {
            puVar2 = (undefined4 *)param_4[1];
            piVar3[3] = (int)param_4;
            piVar3[4] = (int)puVar2;
            *puVar2 = piVar3 + 3;
            param_4[1] = (int)(piVar3 + 3);
            return 0;
          }
          iVar1 = sysfs_create_link(param_1 + 0x2d0,param_2 + 0x2d0,"master");
          if (iVar1 == 0) {
            iVar1 = *param_4;
            piVar3[3] = iVar1;
            piVar3[4] = (int)param_4;
            *param_4 = (int)(piVar3 + 3);
            *(int **)(iVar1 + 4) = piVar3 + 3;
            return 0;
          }
          if ((param_4 == (int *)(param_1 + 100)) || (param_4 == (int *)(param_1 + 0x6c))) {
            netdev_adjacent_sysfs_del(param_1,param_2,param_4);
          }
        }
        kfree(piVar3);
        disableIRQinterrupts();
        **(int **)(param_2 + 0x29c) = **(int **)(param_2 + 0x29c) + -1;
      }
      return iVar1;
    }
    if (param_2 == piVar3[-3]) {
      if (piVar3 + -3 != (int *)0x0) {
        *(short *)((int)piVar3 + -6) = param_3 + *(short *)((int)piVar3 + -6);
        return 0;
      }
      goto LAB_c0627b52;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
