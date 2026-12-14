// 功能：实现 __sanitizer_set_report_path：设置、写入或发送数据；调用 FUN_0001fa78、FUN_00023d54、FUN_0002a4d0、ExclusiveAccess、hasExclusiveAccess，使用字符串 "ERROR: Path is too long: %c%c%c%c%c%c%c%c... "，并访问全局量 DAT_00055384，根据条件分支处理。
// 名称：__sanitizer_set_report_path
// 地址：0x1e5b8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_set_report_path(undefined1 *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  if (param_1 == (undefined1 *)0x0) {
    return;
  }
  uVar3 = FUN_0001fa78(param_1);
  pcVar2 = DAT_00055384;
  if (0xf9c < uVar3) {
    FUN_00023d54("ERROR: Path is too long: %c%c%c%c%c%c%c%c...\n",*param_1,param_1[1],param_1[2],
                 param_1[3],param_1[4],param_1[5],param_1[6],param_1[7]);
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  do {
    ExclusiveAccess(DAT_00055384);
    cVar1 = *DAT_00055384;
    bVar5 = (bool)hasExclusiveAccess(DAT_00055384);
  } while (!bVar5);
  *DAT_00055384 = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    FUN_00018690(pcVar2);
  }
  bVar5 = 0xfffffffe < DAT_00055388;
  if (DAT_00055388 != 0xffffffff) {
    bVar5 = DAT_00055388 != 1;
  }
  if (bVar5 && (DAT_00055388 != 0xffffffff && DAT_00055388 != 2)) {
    thunk_FUN_000204b4();
  }
  DAT_00055388 = 0xffffffff;
  iVar4 = FUN_0001f9a0(param_1,"stdout");
  if (iVar4 == 0) {
    DAT_00055388 = 1;
  }
  else {
    iVar4 = FUN_0001f9a0(param_1,"stderr");
    if (iVar4 == 0) {
      DAT_00055388 = 2;
      DataMemoryBarrier(0x1b);
      *pcVar2 = '\0';
      return;
    }
    FUN_00023b8c(&DAT_0005538c,0x1000,"%s",param_1);
  }
  DataMemoryBarrier(0x1b);
  *pcVar2 = '\0';
  return;
}
