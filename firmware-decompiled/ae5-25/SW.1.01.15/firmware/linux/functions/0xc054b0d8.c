// 功能：功能未能确认；可见对 mutex_lock、HintPreloadData 的调用。
// 名称：get_fb_info.part.0
// 地址：0xc054b0d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * get_fb_info_part_0(int param_1)

{
  bool bVar1;
  int *piVar2;

  mutex_lock(&DAT_c081d4fc);
  piVar2 = (int *)(&DAT_c0800bdc)[param_1];
  if (piVar2 != (int *)0x0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  mutex_unlock(&DAT_c081d4fc);
  return piVar2;
}
