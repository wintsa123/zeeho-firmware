// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fa78、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00018690，使用字符串 "ReportFile::Write() can\'t output requested b…"，并访问全局量 DAT_00055384，根据条件分支处理。
// 名称：FUN_0001ddd8
// 地址：0x1ddd8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001ddd8(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar5 = FUN_0001fa78();
  pcVar3 = DAT_00055384;
  do {
    ExclusiveAccess(DAT_00055384);
    cVar1 = *DAT_00055384;
    bVar2 = (bool)hasExclusiveAccess(DAT_00055384);
  } while (!bVar2);
  *DAT_00055384 = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    FUN_00018690(pcVar3);
  }
  FUN_0001ddf4(&DAT_00055384);
  iVar6 = FUN_000204ec(DAT_00055388,param_1,iVar5);
  uVar4 = DAT_00055388;
  if (iVar6 != iVar5) {
    uVar7 = FUN_0001fa78("ReportFile::Write() can\'t output requested buffer!\n");
    FUN_000204ec(uVar4,"ReportFile::Write() can\'t output requested buffer!\n",uVar7);
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  DataMemoryBarrier(0x1b);
  *pcVar3 = '\0';
  return;
}
