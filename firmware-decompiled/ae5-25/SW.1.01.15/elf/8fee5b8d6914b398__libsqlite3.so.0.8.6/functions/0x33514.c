// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、sqlite3_log，使用字符串 "attempt to open "%s" as file descriptor %d"，并访问全局量 DAT_00099544，根据条件分支处理。
// 名称：FUN_00033514
// 地址：0x33514
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00033514(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_90 [16];
  uint local_80;
  int local_60;
  int iStack_5c;

  uVar4 = param_3;
  if (param_3 == 0) {
    uVar4 = 0x1a4;
  }
  while( true ) {
    while (iVar1 = (*DAT_00099544)(param_1,param_2 | 0x80000,uVar4), iVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 != 4) {
        return iVar1;
      }
    }
    if (2 < iVar1) break;
    (*DAT_00099550)();
    sqlite3_log(0x1c,"attempt to open \"%s\" as file descriptor %d",param_1,iVar1);
    iVar1 = (*DAT_00099544)("/dev/null",param_2,param_3);
    if (iVar1 < 0) {
      return -1;
    }
  }
  if (param_3 == 0) {
    return iVar1;
  }
  iVar3 = (*DAT_00099580)(iVar1,auStack_90);
  if (iVar3 != 0) {
    return iVar1;
  }
  if (local_60 != 0 || iStack_5c != 0) {
    return iVar1;
  }
  if ((local_80 & 0x1ff) == param_3) {
    return iVar1;
  }
  (*DAT_000995ec)(iVar1,param_3);
  return iVar1;
}
