// 功能：内部函数：作为内部辅助例程执行数据处理；调用 waitpid、__errno_location、FUN_00031f58、FUN_0002f488、check_babysit_events，使用字符串 "unexpected waitpid() failure in check_babysit…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003702c
// 地址：0x3702c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0003702c(__pid_t param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  __pid_t _Var2;
  undefined4 uVar3;
  int local_24;
  int local_20 [3];

  while( true ) {
    _Var2 = waitpid(param_1,&local_24,1);
    if (-1 < _Var2) break;
    piVar1 = __errno_location();
    if (*piVar1 != 4) {
      uVar3 = FUN_00031f58();
      FUN_0002f488("unexpected waitpid() failure in check_babysit_events(): %s\n",uVar3);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
  }
  if (_Var2 == 0) {
    if ((param_3 & 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    return;
  }
  if (param_1 == _Var2) {
    local_20[0] = local_24;
    local_20[1] = 0;
    FUN_00036fd4(param_2,local_20 + 1);
    FUN_00036fd4(param_2,local_20);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  FUN_0002f488("waitpid() reaped pid %d that we\'ve never heard of\n");
                    /* WARNING: Subroutine does not return */
  exit(1);
}
