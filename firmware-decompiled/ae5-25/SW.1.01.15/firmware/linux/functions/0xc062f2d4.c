// 功能：为邻居触发解析探测：从邻居队列克隆一个 skb，调用 neigh->output 发送探测请求，失败时释放克隆的 skb。
// 名称：neigh_probe
// 地址：0xc062f2d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_probe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *piVar5;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar3 = 0;
  if (iVar2 != 0 && iVar2 != param_1 + 0x18) {
    uVar3 = skb_clone(iVar2,0x2080020);
  }
  pcVar4 = *(code **)(*(int *)(param_1 + 0x9c) + 4);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(param_1,uVar3);
  }
  piVar5 = (int *)(param_1 + 0x44);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar2 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar2 + 1;
  kfree_skb(uVar3,0,iVar2 + 1,param_4);
  return;
}
