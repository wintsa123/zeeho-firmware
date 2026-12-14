// 功能：用外部已有缓冲区构造 skb：分配 skb 头结构，令 data=head=外部 buffer，计算并设置 end、frag_size 与 truesize，失败返回 NULL。
// 名称：__build_skb
// 地址：0xc061fa6c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __build_skb(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    param_2 = ksize();
  }
  iVar1 = kmem_cache_alloc(DAT_c0800e14,0x2080020);
  if (iVar1 != 0) {
    iVar2 = param_2 + -0xc0 + param_1;
    __memzero(iVar1,0x9c);
    *(int *)(iVar1 + 0xa4) = param_1;
    *(int *)(iVar1 + 0xa8) = param_1;
    *(int *)(iVar1 + 0x9c) = param_1;
    *(int *)(iVar1 + 0xa0) = iVar2;
    *(int *)(iVar1 + 0xac) = param_2 + 0xc0;
    *(undefined4 *)(iVar1 + 0xb0) = 1;
    *(undefined2 *)(iVar1 + 0x9a) = 0xffff;
    *(undefined2 *)(iVar1 + 0x96) = 0xffff;
    __memzero(iVar2,0x20);
    *(undefined4 *)(iVar2 + 0x20) = 1;
  }
  return iVar1;
}
