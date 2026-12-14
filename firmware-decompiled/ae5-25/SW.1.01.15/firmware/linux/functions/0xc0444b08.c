// 功能：判断 hrtimer 是否仍处于活动状态（已入队或正在执行回调）
// 名称：hrtimer_active
// 地址：0xc0444b08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 hrtimer_active(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)**(undefined4 **)(param_1 + 0x24);
  iVar1 = *piVar2;
  while (iVar1 << 0x1f < 0) {
    iVar1 = *piVar2;
  }
  if (*(char *)(param_1 + 0x28) != '\0') {
    return 1;
  }
  while( true ) {
    if (piVar2[1] == param_1) {
      return 1;
    }
    if ((iVar1 == *piVar2) && (piVar2 == (int *)**(undefined4 **)(param_1 + 0x24))) break;
    piVar2 = (int *)**(undefined4 **)(param_1 + 0x24);
    iVar1 = *piVar2;
    if (iVar1 << 0x1f < 0) {
      do {
        iVar1 = *piVar2;
      } while (iVar1 << 0x1f < 0);
      if (*(char *)(param_1 + 0x28) != '\0') {
        return 1;
      }
    }
    else if (*(char *)(param_1 + 0x28) != '\0') {
      return 1;
    }
  }
  return 0;
}
