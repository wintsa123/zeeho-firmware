// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_000e0fd4
// 地址：0xe0fd4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e0fd4(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar5 = FUN_000e2c34();
  pcVar3 = DAT_0012f95c;
  do {
    ExclusiveAccess(DAT_0012f95c);
    cVar1 = *DAT_0012f95c;
    bVar2 = (bool)hasExclusiveAccess(DAT_0012f95c);
  } while (!bVar2);
  *DAT_0012f95c = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    FUN_000335a4(pcVar3);
  }
  FUN_000e0ff0(&DAT_0012f95c);
  iVar6 = FUN_000e36a8(DAT_0012f960,param_1,iVar5);
  uVar4 = DAT_0012f960;
  if (iVar6 != iVar5) {
    uVar7 = FUN_000e2c34("ReportFile::Write() can\'t output requested buffer!\n");
    FUN_000e36a8(uVar4,"ReportFile::Write() can\'t output requested buffer!\n",uVar7);
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  DataMemoryBarrier(0x1b);
  *pcVar3 = '\0';
  return;
}
