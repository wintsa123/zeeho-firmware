// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085074、FUN_000986b4、FUN_00059670、FUN_000596d4、FUN_0009ea74，使用字符串 "supervise/ok"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_000598d0
// 地址：0x598d0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000598d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar2 = FUN_00085074("supervise/ok",0x801,param_3,param_4,param_4);
  if (iVar2 == -1) {
    piVar3 = (int *)FUN_000986b4();
    if (*piVar3 == 0x13) {
      cVar1 = *DAT_000d9228;
      *piVar3 = 0;
      if (cVar1 == 'x') {
        FUN_00059670(&DAT_000b1586,"runsv not running");
        return 0;
      }
      FUN_000596d4("runsv not running");
      return 0;
    }
    pcVar4 = "can\'t open supervise/ok";
  }
  else {
    FUN_0009ea74();
    iVar2 = FUN_00085074("supervise/status",0x800);
    if (iVar2 != -1) {
      iVar5 = FUN_0009ee90(iVar2,&DAT_000d9248,0x14);
      FUN_0009ea74(iVar2);
      if (iVar5 == -1) {
        pcVar4 = "can\'t read supervise/status";
      }
      else {
        if (iVar5 == 0x14) {
          return 1;
        }
        puVar6 = (undefined4 *)FUN_000986b4();
        *puVar6 = 0;
        pcVar4 = "can\'t read supervise/status: bad format";
      }
      FUN_000596bc(pcVar4);
      return 0xffffffff;
    }
    pcVar4 = "can\'t open supervise/status";
  }
  FUN_000596bc(pcVar4);
  return 0xffffffff;
}
