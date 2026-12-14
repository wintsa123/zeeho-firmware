// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000598d0、FUN_00085074、FUN_000986b4、FUN_000596bc、FUN_00059670，使用字符串 "supervise/control"，并访问全局量 DAT_000d9258，根据条件分支处理。
// 名称：FUN_0005998c
// 地址：0x5998c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0005998c(char *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar2 = FUN_000598d0();
  if (0 < iVar2) {
    if ((DAT_000d9258._1_1_ == *param_1) &&
       ((DAT_000d9258._1_1_ != 'd' || (DAT_000d9258._2_1_ == '\x01')))) {
      return 0;
    }
    iVar2 = FUN_00085074("supervise/control",0x801);
    if (iVar2 == -1) {
      piVar3 = (int *)FUN_000986b4();
      if (*piVar3 != 0x13) {
        FUN_000596bc("can\'t open supervise/control");
        return 0xffffffff;
      }
      cVar1 = *param_1;
      *piVar3 = 0;
      if (cVar1 == 'x') {
        FUN_00059670(&DAT_000b1586,"runsv not running");
        return 0xffffffff;
      }
      FUN_000596d4("runsv not running");
      return 0xffffffff;
    }
    iVar4 = FUN_0008b934(param_1);
    iVar5 = FUN_0009f062(iVar2,param_1,iVar4);
    FUN_0009ea74(iVar2);
    if (iVar4 == iVar5) {
      return 1;
    }
    FUN_000596bc("can\'t write to supervise/control");
  }
  return 0xffffffff;
}
