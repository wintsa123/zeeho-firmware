// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __errno_location、memset、strerror_r、sqlite3_log、s，使用字符串 "os_unix.c:%d: (%d) %s(%s) - %s"，并访问全局量 DAT_00082190，根据条件分支处理。
// 名称：FUN_000335c4
// 地址：0x335c4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_000335c4(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int __errnum;
  char acStack_70 [84];

  piVar1 = __errno_location();
  __errnum = *piVar1;
  memset(acStack_70,0,0x50);
  pcVar2 = strerror_r(__errnum,acStack_70,0x4f);
  if (param_3 == (undefined1 *)0x0) {
    param_3 = &DAT_00082190;
  }
  sqlite3_log(param_1,"os_unix.c:%d: (%d) %s(%s) - %s",param_4,__errnum,param_2,param_3,pcVar2);
  return param_1;
}
