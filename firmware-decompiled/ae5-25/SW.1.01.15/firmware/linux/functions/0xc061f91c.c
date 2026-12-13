// 功能：功能未能确认；可见对 skb_panic 的调用。
// 名称：skb_push
// 地址：0xc061f91c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint skb_push(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = *(int *)(param_1 + 0xa8) - param_2;
  *(uint *)(param_1 + 0xa8) = uVar1;
  *(int *)(param_1 + 0x54) = param_2 + *(int *)(param_1 + 0x54);
  if (uVar1 < *(uint *)(param_1 + 0xa4)) {
                    /* WARNING: Subroutine does not return */
    skb_panic();
  }
  return uVar1;
}
