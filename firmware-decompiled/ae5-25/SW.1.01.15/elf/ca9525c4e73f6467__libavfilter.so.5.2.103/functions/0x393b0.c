// 功能：功能未能确认；可见对 avfilter_next 的调用。
// 名称：FUN_000393b0
// 地址：0x393b0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_000393b0(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = 0;
    do {
      iVar1 = avfilter_next(iVar1);
      if (iVar1 == 0) {
        return 0;
      }
    } while (*(int *)(iVar1 + 0x10) != param_1);
  }
  do {
    iVar1 = avfilter_next();
    if (iVar1 == 0) {
      return 0;
    }
  } while (*(int *)(iVar1 + 0x10) == 0);
  return *(int *)(iVar1 + 0x10);
}
