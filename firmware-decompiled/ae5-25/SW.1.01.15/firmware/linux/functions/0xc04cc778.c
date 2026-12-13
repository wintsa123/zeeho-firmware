// 功能：功能未能确认；可见对 warn_slowpath_null、HintPreloadData 的调用。
// 名称：kernfs_get
// 地址：0xc04cc778
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_get(int *param_1)

{
  bool bVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    warn_slowpath_null("fs/kernfs/dir.c",0x1e3);
  }
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + 1;
  return;
}
