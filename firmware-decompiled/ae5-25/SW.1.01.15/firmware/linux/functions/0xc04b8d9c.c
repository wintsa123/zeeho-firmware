// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：fsnotify_put_group
// 地址：0xc04b8d9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_put_group(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  if (*(code **)(param_1[1] + 4) != (code *)0x0) {
    (**(code **)(param_1[1] + 4))();
  }
  kfree(param_1);
  return;
}
