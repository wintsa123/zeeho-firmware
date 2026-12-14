// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00012734、close、__assert_fail，使用字符串 "m != NULL"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000127a8
// 地址：0x127a8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000127a8(int *param_1)

{
  char *__assertion;
  int iVar1;
  uint __line;

  if (param_1 == (int *)0x0) {
    __line = 0x532;
    __assertion = "m != NULL";
  }
  else {
    FUN_00012734();
    if ((*(int *)*param_1 == -1) || (iVar1 = close(*(int *)*param_1), iVar1 == 0)) {
      if ((*(int *)(*param_1 + 4) == -1) || (iVar1 = close(*(int *)(*param_1 + 4)), iVar1 == 0)) {
        return;
      }
      __line = 0x536;
      __assertion = "close(m->p->unicastSocket6) == 0";
    }
    else {
      __line = 0x534;
      __assertion = "close(m->p->unicastSocket4) == 0";
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"mDNSPosix.c",__line,"mDNSPlatformClose");
}
