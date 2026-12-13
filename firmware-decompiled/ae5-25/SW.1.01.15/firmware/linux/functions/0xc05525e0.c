// 功能：功能未能确认；终端的归还路径（tty_driver_kref_put），调用 tty_unregister_device、proc_tty_unregister_driver、cdev_del。
// 名称：tty_driver_kref_put
// 地址：0xc05525e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_driver_kref_put(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;

  piVar2 = (int *)(param_1 + 4);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x58) << 0x1f < 0) {
    if (*(int *)(param_1 + 0x24) != 0) {
      uVar4 = 0;
      do {
        while( true ) {
          if (*(int *)(*(int *)(param_1 + 0x6c) + uVar4 * 4) != 0) {
            *(undefined4 *)(*(int *)(param_1 + 0x6c) + uVar4 * 4) = 0;
            kfree();
          }
          if (*(int *)(param_1 + 0x58) << 0x1c < 0) break;
          tty_unregister_device(param_1,uVar4);
          uVar4 = uVar4 + 1;
          if (*(uint *)(param_1 + 0x24) <= uVar4) goto LAB_c055263c;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0x24));
    }
LAB_c055263c:
    proc_tty_unregister_driver(param_1);
    if (*(int *)(param_1 + 0x58) << 0x19 < 0) {
      cdev_del(**(undefined4 **)(param_1 + 8));
    }
  }
  kfree(*(undefined4 *)(param_1 + 8));
  kfree(*(undefined4 *)(param_1 + 0x68));
  kfree(*(undefined4 *)(param_1 + 0x6c));
  kfree(*(undefined4 *)(param_1 + 100));
  kfree(param_1);
  return;
}
