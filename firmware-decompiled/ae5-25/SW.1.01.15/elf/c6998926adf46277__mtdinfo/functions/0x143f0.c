// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、getpid、srand，根据条件分支处理，返回处理结果。
// 名称：FUN_000143f0
// 地址：0x143f0
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

undefined4 FUN_000143f0(void)

{
  int iVar1;
  __pid_t _Var2;
  undefined4 uVar3;
  timeval local_20;
  timezone tStack_18;

  iVar1 = gettimeofday(&local_20,&tStack_18);
  if (iVar1 == 0) {
    _Var2 = getpid();
    srand((uint)((local_20.tv_usec + local_20.tv_sec) * _Var2) % 0x7fffffff);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
