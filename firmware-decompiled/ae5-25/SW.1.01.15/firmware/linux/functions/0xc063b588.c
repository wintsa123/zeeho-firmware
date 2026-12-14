// 功能：更新 RX 队列 kobject 集合：对 [old,new) 新增队列用 kobject_init_and_add 创建 rx-%u 节点、创建 sysfs 组并发 uevent，失败时 kobject_put 回滚；new≤old 时移除多余队列的 sysfs 组并 kobject_put。
// 名称：net_rx_queue_update_kobjects.part.0
// 地址：0xc063b588
// 组件：Linux
// 反编译器：Ghidra 12.2

int net_rx_queue_update_kobjects_part_0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_2 < param_3) {
    iVar6 = param_2 * 0x28;
    iVar5 = param_2;
    while( true ) {
      iVar4 = *(int *)(param_1 + 0x1dc) + iVar6;
      *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(param_1 + 0x1ac);
      iVar2 = kobject_init_and_add(iVar4,&DAT_c082f280,0,"rx-%u",iVar5);
      iVar1 = iVar2;
      if ((iVar2 != 0) ||
         ((*(int *)(param_1 + 0x410) != 0 && (iVar1 = sysfs_create_group(iVar4), iVar1 != 0))))
      break;
      kobject_uevent(iVar4,0);
      disableIRQinterrupts();
      piVar3 = *(int **)(*(int *)(iVar4 + 0x24) + 0x29c);
      *piVar3 = *piVar3 + 1;
      iVar6 = iVar6 + 0x28;
      if (iVar5 + 1 == param_3) goto joined_r0xc063b616;
      iVar5 = iVar5 + 1;
    }
    iVar5 = iVar5 + -1;
    kobject_put(iVar4);
    param_3 = param_2;
    iVar2 = iVar1;
  }
  else {
    iVar5 = param_2 + -1;
    iVar2 = 0;
  }
joined_r0xc063b616:
  while (param_3 <= iVar5) {
    if (*(int *)(param_1 + 0x410) != 0) {
      sysfs_remove_group(*(int *)(param_1 + 0x1dc) + iVar5 * 0x28);
    }
    kobject_put(*(int *)(param_1 + 0x1dc) + iVar5 * 0x28);
    iVar5 = iVar5 + -1;
  }
  return iVar2;
}
