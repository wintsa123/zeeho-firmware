// 功能：将 skb 数据指针向前移动 len 字节以在头部压入数据：data 减 len、len 加 len，越界时调用 skb_panic；返回新 data 指针。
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
