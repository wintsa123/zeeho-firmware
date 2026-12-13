// 功能：功能未能确认；可见对 inotify_handle_event、inotify_remove_from_idr 的调用。
// 名称：inotify_ignored_and_remove_idr
// 地址：0xc04b9ca4
// 组件：Linux
// 反编译器：Ghidra 12.2

void inotify_ignored_and_remove_idr(undefined4 param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  inotify_handle_event(param_2,0,param_1,0,0x8000,0,0,0,0);
  inotify_remove_from_idr(param_2,param_1);
  piVar2 = (int *)(*(int *)(param_2 + 0x60) + 0xc);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + -1;
  return;
}
