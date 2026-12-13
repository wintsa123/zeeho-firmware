// 功能：功能未能确认；终端的注销路径（tty_unregister_driver），调用 unregister_chrdev_region、mutex_lock、mutex_unlock。
// 名称：tty_unregister_driver
// 地址：0xc05517c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
tty_unregister_driver(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  unregister_chrdev_region
            (*(uint *)(param_1 + 0x20) | *(int *)(param_1 + 0x1c) << 0x14,
             *(undefined4 *)(param_1 + 0x24),param_3,*(uint *)(param_1 + 0x20),param_4);
  mutex_lock(&DAT_c081d79c);
  iVar1 = *(int *)(param_1 + 0x78);
  piVar2 = *(int **)(param_1 + 0x7c);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0x78) = 0x100;
  *(undefined4 *)(param_1 + 0x7c) = 0x200;
  mutex_unlock(&DAT_c081d79c);
  return 0;
}
