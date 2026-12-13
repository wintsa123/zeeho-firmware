// 功能：功能未能确认；可见对 warn_slowpath_fmt、HintPreloadData 的调用。
// 名称：kobject_get
// 地址：0xc052fa20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * kobject_get(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 != (undefined4 *)0x0) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 8) << 0x1f)) {
      warn_slowpath_fmt("lib/kobject.c",0x251,&DAT_c07617cc,*param_1,param_1);
    }
    piVar3 = param_1 + 7;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + 1;
    if ((iVar2 + 1 < 2) && (DAT_c08347c8 == '\0')) {
      DAT_c08347c8 = '\x01';
      warn_slowpath_null("include/linux/kref.h",0x2e);
    }
  }
  return param_1;
}
