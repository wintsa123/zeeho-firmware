// 功能：功能未能确认；可见对 csrTmBlueCoreActivate 的调用。
// 名称：FUN_0029736c
// 地址：0x29736c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0029736c(int param_1)

{
  if (*(short *)(*(int *)(param_1 + 0x24) + 2) == 0) {
    csrTmBlueCoreActivate();
  }
  return;
}
