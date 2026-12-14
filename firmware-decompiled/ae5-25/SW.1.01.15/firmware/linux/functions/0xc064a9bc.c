// 功能：从全局 netfilter sockopt 链表摘除一项并清空其 next/prev 指针。
// 名称：nf_unregister_sockopt
// 地址：0xc064a9bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_unregister_sockopt(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  mutex_lock(&DAT_c082fb08);
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  mutex_unlock(&DAT_c082fb08,0x200,iVar1,param_4);
  return;
}
