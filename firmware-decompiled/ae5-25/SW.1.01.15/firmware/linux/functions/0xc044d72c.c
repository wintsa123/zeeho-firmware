// 功能：功能未能确认；可见对 cdev_del、down_write 的调用。
// 名称：posix_clock_unregister
// 地址：0xc044d72c
// 组件：Linux
// 反编译器：Ghidra 12.2

void posix_clock_unregister(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  cdev_del(param_1 + 0x40);
  down_write(param_1 + 0x80);
  *(undefined1 *)(param_1 + 0x8c) = 1;
  up_write(param_1 + 0x80);
  piVar3 = (int *)(param_1 + 0x7c);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (*(code **)(param_1 + 0x90) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0xc044d778. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x90))(param_1);
    return;
  }
  return;
}
