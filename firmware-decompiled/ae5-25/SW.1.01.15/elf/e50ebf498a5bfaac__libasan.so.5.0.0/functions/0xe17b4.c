// 功能：实现 __sanitizer_set_report_path：设置、写入或发送数据；调用 FUN_000e2c34、FUN_000e6f10、FUN_000ed68c、ExclusiveAccess、hasExclusiveAccess，使用字符串 "ERROR: Path is too long: %c%c%c%c%c%c%c%c... "，并访问全局量 DAT_0012f95c，根据条件分支处理。
// 名称：__sanitizer_set_report_path
// 地址：0xe17b4
// 组件：libasan.so.5.0.0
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
  uVar3 = FUN_000e2c34(param_1);
  pcVar2 = DAT_0012f95c;
  if (0xf9c < uVar3) {
    FUN_000e6f10("ERROR: Path is too long: %c%c%c%c%c%c%c%c...\n",*param_1,param_1[1],param_1[2],
                 param_1[3],param_1[4],param_1[5],param_1[6],param_1[7]);
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  do {
    ExclusiveAccess(DAT_0012f95c);
    cVar1 = *DAT_0012f95c;
    bVar5 = (bool)hasExclusiveAccess(DAT_0012f95c);
  } while (!bVar5);
  *DAT_0012f95c = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    FUN_000335a4(pcVar2);
  }
  bVar5 = 0xfffffffe < DAT_0012f960;
  if (DAT_0012f960 != 0xffffffff) {
    bVar5 = DAT_0012f960 != 1;
  }
  if (bVar5 && (DAT_0012f960 != 0xffffffff && DAT_0012f960 != 2)) {
    thunk_FUN_000e3670();
  }
  DAT_0012f960 = 0xffffffff;
  iVar4 = FUN_000e2b5c(param_1,"stdout");
  if (iVar4 == 0) {
    DAT_0012f960 = 1;
  }
  else {
    iVar4 = FUN_000e2b5c(param_1,"stderr");
    if (iVar4 == 0) {
      DAT_0012f960 = 2;
      DataMemoryBarrier(0x1b);
      *pcVar2 = '\0';
      return;
    }
    FUN_000e6d48(&DAT_0012f964,0x1000,&DAT_000fff88,param_1);
  }
  DataMemoryBarrier(0x1b);
  *pcVar2 = '\0';
  return;
}
