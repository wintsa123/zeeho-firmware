// 功能：增加 fsnotify mark 引用计数：在原子访问保护下把 mark->refcnt（偏移 4）加一
// 名称：fsnotify_get_mark
// 地址：0xc04b9018
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_get_mark(int param_1)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 + 4);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return;
}
