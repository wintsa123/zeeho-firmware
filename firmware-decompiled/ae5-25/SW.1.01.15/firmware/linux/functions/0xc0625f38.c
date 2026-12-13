// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
// 名称：netdev_upper_dev_unlink
// 地址：0xc0625f38
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_upper_dev_unlink(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x1798);
    dump_stack();
  }
  iStack_2c = param_2;
  iVar1 = netdev_master_upper_dev_get(param_1);
  uStack_28 = param_2 == iVar1;
  uStack_27 = 0;
  call_netdevice_notifiers_info(0x1a,param_1,auStack_30);
  __netdev_adjacent_dev_unlink_neighbour(param_1,param_2);
  piVar4 = (int *)(param_1 + 0x7c);
  piVar2 = (int *)*piVar4;
  if (piVar4 != piVar2) {
    do {
      for (piVar3 = *(int **)(param_2 + 0x74); (int *)(param_2 + 0x74) != piVar3;
          piVar3 = (int *)*piVar3) {
        __netdev_adjacent_dev_unlink(piVar2[-3],piVar3[-3],*(undefined2 *)((int)piVar2 + -6));
      }
      piVar2 = (int *)*piVar2;
    } while (piVar4 != piVar2);
    for (piVar2 = *(int **)(param_1 + 0x7c); piVar4 != piVar2; piVar2 = (int *)*piVar2) {
      __netdev_adjacent_dev_unlink(piVar2[-3],param_2,*(undefined2 *)((int)piVar2 + -6));
    }
  }
  for (piVar4 = *(int **)(param_2 + 0x74); (int *)(param_2 + 0x74) != piVar4;
      piVar4 = (int *)*piVar4) {
    __netdev_adjacent_dev_unlink(param_1,piVar4[-3],*(undefined2 *)((int)piVar4 + -6));
  }
  call_netdevice_notifiers_info(0x15,param_1,auStack_30);
  return;
}
