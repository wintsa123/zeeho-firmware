// 功能：功能未能确认；可见对 up、kthread_stop 的调用。
// 名称：gckGALDEVICE_Stop_Threads
// 地址：0xc056ac0c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckGALDEVICE_Stop_Threads(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0xf4) == 0) {
    iVar1 = *(int *)(param_1 + 0xf8);
  }
  else {
    *(undefined4 *)(param_1 + 0x100) = 1;
    up(param_1 + 0xd0);
    kthread_stop(*(undefined4 *)(param_1 + 0xc4));
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    iVar1 = *(int *)(param_1 + 0xf8);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xfc);
  }
  else {
    *(undefined4 *)(param_1 + 0x100) = 1;
    up(param_1 + 0xdc);
    kthread_stop(*(undefined4 *)(param_1 + 200));
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    iVar1 = *(int *)(param_1 + 0xfc);
  }
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x100) = 1;
  up(param_1 + 0xe8);
  kthread_stop(*(undefined4 *)(param_1 + 0xcc));
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  return 0;
}
