// 功能：bundle 输出排队：把暂缓发送的 skb 放入策略队列，设置队列数量/字节上限与定时器并唤醒工作。
// 名称：xdst_queue_output
// 地址：0xc068b404
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xdst_queue_output(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_18;

  uVar2 = param_3[0x12] & 0xfffffffe;
  iVar6 = *(int *)(uVar2 + 0xe4);
  uStack_18 = param_4;
  if ((((*(byte *)((int)param_3 + 0x62) & 0xc) == 4) && (1 < param_3[0x5c])) &&
     (param_2 == param_3[0x32])) {
    kfree_skb(param_3);
    return 0;
  }
  if (100 < *(uint *)(iVar6 + 0xf4)) {
    kfree_skb(param_3);
    return 0xfffffff5;
  }
  uVar4 = param_3[0x12] & 1;
  if (uVar2 == 0) {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    piVar5 = (int *)(uVar2 + 0x40);
    param_3[0x12] = uVar2;
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  iVar3 = *(int *)(iVar6 + 0x110);
  if (iVar3 == 0) {
    iVar3 = 10;
    *(undefined4 *)(iVar6 + 0x110) = 10;
  }
  uVar2 = iVar3 - 30000;
  iVar3 = del_timer(iVar6 + 0xf8);
  if (iVar3 != 0) {
    iVar3 = *(uint *)(iVar6 + 0x100) - uVar2;
    uVar2 = uVar2 & ~(iVar3 >> 0x20);
    if (iVar3 < 0) {
      uVar2 = *(uint *)(iVar6 + 0x100);
    }
    piVar5 = (int *)(iVar6 + 0x10);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      xfrm_policy_destroy(iVar6);
    }
  }
  piVar5 = *(int **)(iVar6 + 0xf0);
  *param_3 = iVar6 + 0xec;
  param_3[1] = (int)piVar5;
  *piVar5 = (int)param_3;
  *(int **)(iVar6 + 0xf0) = param_3;
  *(int *)(iVar6 + 0xf4) = *(int *)(iVar6 + 0xf4) + 1;
  iVar3 = mod_timer(iVar6 + 0xf8,uVar2);
  if (iVar3 == 0 && iVar6 != 0) {
    piVar5 = (int *)(iVar6 + 0x10);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    __local_bh_enable_ip(0xc068b4e4,0x200);
  }
  else {
    __local_bh_enable_ip(0xc068b4e4,0x200);
  }
  return 0;
}
