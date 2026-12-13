// 功能：功能未能确认；终端的添加路径（tty_cdev_add），调用 cdev_alloc、cdev_add、kobject_put。
// 名称：tty_cdev_add
// 地址：0xc0551760
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_cdev_add(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  uVar1 = cdev_alloc();
  *(undefined4 *)(iVar3 + param_3 * 4) = uVar1;
  iVar3 = *(int *)(*(int *)(param_1 + 8) + param_3 * 4);
  if (iVar3 == 0) {
    iVar3 = -0xc;
  }
  else {
    *(undefined **)(iVar3 + 0x28) = &DAT_c06ec878;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + param_3 * 4) + 0x24) =
         *(undefined4 *)(param_1 + 0xc);
    iVar2 = cdev_add(*(undefined4 *)(*(int *)(param_1 + 8) + param_3 * 4),param_2,param_4);
    iVar3 = 0;
    if (iVar2 != 0) {
      kobject_put(*(undefined4 *)(*(int *)(param_1 + 8) + param_3 * 4));
      return iVar2;
    }
  }
  return iVar3;
}
