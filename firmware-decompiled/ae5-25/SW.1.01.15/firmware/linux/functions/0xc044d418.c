// 功能：功能未能确认；可见对 down_read、HintPreloadData 的调用。
// 名称：posix_clock_open
// 地址：0xc044d418
// 组件：Linux
// 反编译器：Ghidra 12.2

int posix_clock_open(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x110);
  down_read(iVar4 + 0x40);
  if (*(char *)(iVar4 + 0x4c) == '\0') {
    if ((*(code **)(iVar4 + -0x10) == (code *)0x0) ||
       (iVar2 = (**(code **)(iVar4 + -0x10))(iVar4 + -0x40,*(undefined4 *)(param_2 + 0x20)),
       iVar2 == 0)) {
      piVar3 = (int *)(iVar4 + 0x3c);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + 1;
      if ((iVar2 + 1 < 2) && (DAT_c0834735 == '\0')) {
        DAT_c0834735 = '\x01';
        warn_slowpath_null("include/linux/kref.h",0x2e);
      }
      iVar2 = 0;
      *(int *)(param_2 + 0x78) = iVar4 + -0x40;
    }
  }
  else {
    iVar2 = -0x13;
  }
  up_read(iVar4 + 0x40);
  return iVar2;
}
