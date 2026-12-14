// 功能：RCU 版 hlist 带表头定位：与 seq_hlist_start_head 逻辑一致，用于在 RCU 读锁下定位 pos 对应的节点或表头哨兵
// 名称：seq_hlist_start_head_rcu
// 地址：0xc04a8ab4
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_hlist_start_head_rcu(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  if ((param_3 != 0 || param_4 != 0) && (param_1 = (int *)*param_1, param_1 != (int *)0x0)) {
    iVar3 = param_3 - 2;
    iVar4 = param_4 + -1 + (uint)(1 < param_3);
    if (param_4 != 0 || param_3 != 1) {
      do {
        param_1 = (int *)*param_1;
        if (param_1 == (int *)0x0) {
          return;
        }
        bVar5 = iVar3 != 0;
        bVar1 = iVar3 != 0;
        bVar2 = iVar4 != 0;
        iVar3 = iVar3 + -1;
        iVar4 = iVar4 + -1 + (uint)bVar5;
      } while (bVar1 || bVar2);
    }
  }
  return;
}
