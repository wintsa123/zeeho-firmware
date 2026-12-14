// 功能：判断进程是否共享给定 mm：遍历任务所在线程组，比较各线程的 task->mm 是否等于参数 mm。
// 名称：process_shares_mm
// 地址：0xc0464d38
// 组件：Linux
// 反编译器：Ghidra 12.2

bool process_shares_mm(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)(*(int *)(param_1 + 0x338) + 0xc);
  piVar2 = (int *)*piVar1;
  while( true ) {
    if (piVar1 == piVar2) {
      return false;
    }
    if (piVar2[-0x34] != 0) break;
    piVar2 = (int *)*piVar2;
  }
  return param_2 == piVar2[-0x34];
}
