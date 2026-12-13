// 功能：功能未能确认；可见对 free_irq、gpiod_free 的调用。
// 名称：lineevent_release
// 地址：0xc0547cd0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 lineevent_release(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(param_2 + 0x78);
  iVar2 = *piVar1;
  free_irq(piVar1[4],piVar1,param_3,param_4,param_4);
  gpiod_free(piVar1[2]);
  kfree(piVar1[1]);
  kfree(piVar1);
  put_device(iVar2 + 8);
  return 0;
}
