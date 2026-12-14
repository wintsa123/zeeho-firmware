// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、getpid、FUN_00033514、time、__errno_location，使用字符串 "/dev/urandom"，并访问全局量 DAT_0009a370，根据条件分支处理。
// 名称：FUN_000339f0
// 地址：0x339f0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

size_t FUN_000339f0(undefined4 param_1,size_t param_2,time_t *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  time_t local_1c [2];

  memset(param_3,0,param_2);
  DAT_0009a370 = getpid();
  iVar1 = FUN_00033514("/dev/urandom",0);
  if (iVar1 < 0) {
    time(local_1c);
    param_3[1] = DAT_0009a370;
    *param_3 = local_1c[0];
    return 8;
  }
  do {
    iVar3 = (*DAT_000995a4)(iVar1,param_3,param_2);
    if (-1 < iVar3) break;
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  iVar1 = (*DAT_00099550)(iVar1);
  if (iVar1 != 0) {
    FUN_00033834(0,0x8aff);
  }
  return param_2;
}
