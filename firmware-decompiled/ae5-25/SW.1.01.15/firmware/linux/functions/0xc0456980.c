// 功能：终止 css：标记 CSS_DYING，调用 css_clear_dir 清目录，必要时增加父 css 引用，再对 css 的 percpu_ref 执行 kill_and_confirm。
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
