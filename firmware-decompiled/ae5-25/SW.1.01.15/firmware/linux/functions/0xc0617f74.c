// 功能：按协议累加 inuse 计数：根据 sk_prot->inuse_idx 在全局表中加上增量。
// 名称：sock_prot_inuse_add
// 地址：0xc0617f74
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_prot_inuse_add(undefined4 param_1,int param_2,int param_3)

{
  *(int *)(&DAT_c082e09c + *(int *)(param_2 + 0x50) * 4) =
       *(int *)(&DAT_c082e09c + *(int *)(param_2 + 0x50) * 4) + param_3;
  return;
}
