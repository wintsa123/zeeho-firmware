// 功能：功能未能确认；可见对 css_clear_dir、disableIRQinterrupts 的调用。
// 名称：kill_css
// 地址：0xc0456980
// 组件：Linux
// 反编译器：Ghidra 12.2

void kill_css(int param_1)

{
  bool bVar1;
  int *piVar2;

  if ((int)(*(uint *)(param_1 + 0x3c) << 0x1b) < 0) {
    return;
  }
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 0x10;
  css_clear_dir();
  if (-1 < *(int *)(param_1 + 0x3c) << 0x1f) {
    piVar2 = *(int **)(param_1 + 0xc);
    if (((uint)piVar2 & 3) == 0) {
      disableIRQinterrupts();
      *piVar2 = *piVar2 + 1;
    }
    else {
      piVar2 = (int *)(param_1 + 8);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
  }
  percpu_ref_kill_and_confirm(param_1 + 8,0xc045751d);
  return;
}
