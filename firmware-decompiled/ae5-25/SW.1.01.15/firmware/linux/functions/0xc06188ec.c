// 功能：功能未能确认；可见对 __alloc_skb、skb_set_owner_w 的调用。
// 名称：sock_wmalloc
// 地址：0xc06188ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int sock_wmalloc(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  if ((param_3 == 0) && (*(int *)(param_1 + 0xd0) <= *(int *)(param_1 + 200))) {
    iVar1 = 0;
  }
  else {
    iVar1 = __alloc_skb(param_2,param_4,0,0xffffffff,param_4);
    if (iVar1 != 0) {
      skb_set_owner_w(iVar1,param_1);
    }
  }
  return iVar1;
}
