// 功能：增加 fsnotify group 引用计数：在原子访问保护下把 group->refcnt（偏移 0）加一
// 名称：fsnotify_get_group
// 地址：0xc04b8d84
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_get_group(int *param_1)

{
  bool bVar1;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + 1;
  return;
}
