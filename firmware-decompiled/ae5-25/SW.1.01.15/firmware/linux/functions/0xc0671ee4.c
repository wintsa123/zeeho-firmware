// 功能：原始套接字接收入口：执行 xfrm 策略检查，恢复 IP 头起点后调用 raw_rcv_skb 入队，失败释放 skb。
// 名称：raw_rcv
// 地址：0xc0671ee4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 raw_rcv(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if ((((param_1 == 0) || (*(int *)(param_1 + 0xb8) == 0)) &&
      ((*(int *)(param_2 + 0x50) == 0 ||
       ((int)((uint)*(ushort *)((*(uint *)(param_2 + 0x48) & 0xfffffffe) + 0x30) << 0x1d) < 0)))) ||
     (iVar2 = __xfrm_policy_check(param_1,0,param_2,2,param_4), iVar2 != 0)) {
    skb_push(param_2,*(int *)(param_2 + 0xa8) -
                     (*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98)));
    raw_rcv_skb(param_1,param_2);
    return 0;
  }
  piVar3 = (int *)(param_1 + 0xa8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  kfree_skb(param_2);
  return 1;
}
