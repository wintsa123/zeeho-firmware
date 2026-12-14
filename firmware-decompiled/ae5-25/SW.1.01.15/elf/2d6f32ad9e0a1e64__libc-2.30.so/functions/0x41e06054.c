// 功能：实现 closelog：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、FUN_41e05b58，操作全局量 DAT_41e63480、LAB_41e06072，根据条件分支处理，包含循环遍历。
// 名称：closelog
// 地址：0x41e06054
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void closelog(void)

{
  int iVar1;
  undefined4 unaff_lr;
  bool bVar2;

  do {
    ExclusiveAccess(0x41e63480);
    bVar2 = DAT_41e63480 == 0;
    if (!bVar2) goto LAB_41e06072;
    bVar2 = (bool)hasExclusiveAccess(0x41e63480);
  } while (!bVar2);
  DAT_41e63480 = 1;
  DataMemoryBarrier(0x1b);
  bVar2 = true;
LAB_41e06072:
  if (!bVar2) {
    FUN_41dc3328();
  }
  if (DAT_41e6347c != 0) {
    FUN_41e05b58();
  }
  iVar1 = DAT_41e63480;
  DAT_41e63404 = 0;
  DAT_41e6177c = 2;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63480);
    bVar2 = (bool)hasExclusiveAccess(0x41e63480);
  } while (!bVar2);
  DAT_41e63480 = 0;
  if (iVar1 < 2) {
    return;
  }
  FUN_41d88d10(&DAT_41e63480,0x81,1,0,unaff_lr);
  return;
}
