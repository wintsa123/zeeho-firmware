// 功能：IPv4 sysctl 整型项写入回调：调用 proc_dointvec 写入值，若产生写入且新旧值不同则调用 rt_cache_flush 刷新路由缓存。
// 名称：ipv4_doint_and_flush
// 地址：0xc06786a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv4_doint_and_flush(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  piVar2 = *(int **)(param_1 + 4);
  iVar3 = *piVar2;
  uVar1 = proc_dointvec();
  if ((param_2 == 0) || (*piVar2 == iVar3)) {
    return uVar1;
  }
  rt_cache_flush(*(undefined4 *)(param_1 + 0x20));
  return uVar1;
}
