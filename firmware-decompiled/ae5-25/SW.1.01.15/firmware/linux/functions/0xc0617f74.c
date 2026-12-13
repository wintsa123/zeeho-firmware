// 功能：功能未能确认。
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
