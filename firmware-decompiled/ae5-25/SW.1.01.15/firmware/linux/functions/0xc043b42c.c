// 功能：带超时获取 rt_mutex：调用 rt_mutex_slowlock 处理加锁，并把超时参数传给慢路径。
// 名称：rt_mutex_timed_lock
// 地址：0xc043b42c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_mutex_timed_lock(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_8c [128];

  piVar4 = (int *)(param_1 + 8);
  HintPreloadData(piVar4);
  iVar5 = *(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 0xc);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar3 = false;
    if (iVar2 == 0) {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
      bVar3 = true;
      if (bVar1) {
        bVar3 = false;
        *piVar4 = iVar5;
      }
    }
  } while (bVar3);
  if (iVar2 == 0) {
    return;
  }
  rt_mutex_slowlock(param_1,1,param_2);
  return;
}
