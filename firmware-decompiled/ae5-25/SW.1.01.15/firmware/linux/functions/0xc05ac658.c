// 功能：功能未能确认；可见对 blk_cleanup_queue、put_disk 的调用。
// 名称：blktrans_dev_release
// 地址：0xc05ac658
// 组件：Linux
// 反编译器：Ghidra 12.2

void blktrans_dev_release(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  *(undefined4 *)(*(int *)(param_1 + 4) + 0x210) = 0;
  blk_cleanup_queue(*(undefined4 *)(param_1 + 0x20));
  put_disk(*(undefined4 *)(param_1 + 4));
  iVar1 = *(int *)(param_1 + -0x2c);
  piVar2 = *(int **)(param_1 + -0x28);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + -0x2c) = 0x100;
  *(undefined4 *)(param_1 + -0x28) = 0x200;
  kfree(param_1 + -0x30,0x200,iVar1,param_4);
  return;
}
