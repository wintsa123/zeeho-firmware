// 功能：内部函数：中止执行流程或报告断言失败；调用 __errno_location、strerror、FUN_0003cd9c、abort，使用字符串 "%s: %s"。
// 名称：FUN_000361c4
// 地址：0x361c4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000361c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;

  piVar1 = __errno_location();
  pcVar2 = strerror(*piVar1);
  FUN_0003cd9c(0,"%s: %s",param_1,pcVar2,param_4);
                    /* WARNING: Subroutine does not return */
  abort();
}
