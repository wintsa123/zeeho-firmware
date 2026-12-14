// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、strerror、FUN_0003cd9c、d，使用字符串 "%s: %d (%s)"。
// 名称：FUN_00036178
// 地址：0x36178
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00036178(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char *pcVar2;
  int __errnum;

  piVar1 = __errno_location();
  __errnum = *piVar1;
  pcVar2 = strerror(__errnum);
  FUN_0003cd9c(0,"%s: %d (%s)",param_1,__errnum,pcVar2,param_2,param_3);
  return;
}
