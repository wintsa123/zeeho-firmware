// 功能：功能未能确认；可见对 sched_get_priority_min、sched_get_priority_max 的调用。
// 名称：FUN_414e161e
// 地址：0x414e161e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414e161e(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = sched_get_priority_min(*param_2);
  iVar2 = sched_get_priority_max(*param_2);
  if ((iVar1 == -1) || (iVar2 == -1)) {
    uVar3 = 0;
  }
  else {
    iVar4 = ((iVar2 - iVar1) * (param_1 + -1)) / 6 + iVar1;
    if (iVar2 <= iVar4) {
      iVar4 = iVar2;
    }
    uVar3 = 1;
    if (iVar4 < iVar1) {
      *param_3 = iVar1;
    }
    else {
      *param_3 = iVar4;
    }
  }
  return uVar3;
}
