// 功能：netfilter 钩子链慢路径：循环 nf_iterate 取裁决，NF_ACCEPT/NF_STOLEN 返回 1，NF_DROP 释放 skb 并返回负错误码，NF_QUEUE 调用 nf_queue 入队，重新取下一钩子继续执行。
// 名称：nf_hook_slow
// 地址：0xc0649ed4
// 组件：Linux
// 反编译器：Ghidra 12.2

int nf_hook_slow(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int aiStack_1c [2];

  aiStack_1c[0] = *(int *)(param_2 + 0x1c);
  while( true ) {
    uVar2 = nf_iterate(param_1,param_2,aiStack_1c);
    if ((uVar2 & 0xfffffffb) == 1) {
      return 1;
    }
    if ((uVar2 & 0xff) == 0) {
      kfree_skb(param_1,param_2,aiStack_1c,uVar2);
      iVar1 = -((int)uVar2 >> 0x10);
      if ((int)uVar2 >> 0x10 == 0) {
        iVar1 = -1;
      }
      return iVar1;
    }
    if ((uVar2 & 0xff) != 3) {
      return 0;
    }
    iVar1 = nf_queue();
    if (iVar1 != 1) break;
    if (aiStack_1c[0] == 0) {
      return 1;
    }
  }
  return iVar1;
}
