// 功能：功能未能确认；可见对 __wake_up 的调用。
// 名称：ehci_notifier_call
// 地址：0x11738
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 ehci_notifier_call(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  if (param_2 != 1) {
    return 0;
  }
  if (*(int *)(param_3 + 0x30) == 0) {
    piVar1 = *(int **)(param_3 + 0x34);
    if (*(int *)(param_1 + -0x3e4) != *piVar1) {
      piVar2 = piVar1 + 0x62;
      iVar3 = *(int *)(piVar1[0x27] + 8) + -4;
      if ((piVar2 != (int *)(4 - *(int *)(piVar1[0x27] + 8)) &&
           *(int *)(*(int *)(param_1 + -0x3e4) + -0xc) == *(int *)(*piVar1 + -0xc)) &&
         (*(int *)((int)piVar2 + iVar3) < 0)) {
        *(undefined4 *)(param_1 + 0x18) = 2;
        *(uint *)((int)piVar2 + iVar3) = *(uint *)((int)piVar2 + iVar3) & 0x7fffffff;
        __wake_up(param_1 + -0x2b4,1,1,0,param_4);
      }
    }
  }
  return 0;
}
