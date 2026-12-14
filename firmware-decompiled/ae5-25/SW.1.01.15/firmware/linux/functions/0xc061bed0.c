// 功能：分配新的 skb 结构体并克隆指定 skb 的头部与共享数据区，保留原数据引用；对 zerocopy 分片先做复制整理。
// 名称：skb_clone
// 地址：0xc061bed0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 skb_clone(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if ((-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0xa0) + 1) << 0x1c)) ||
     (iVar1 = skb_copy_ubufs(), iVar1 == 0)) {
    if (((*(byte *)(param_1 + 0x62) & 0xc) == 4) && (*(int *)(param_1 + 0x170) == 1)) {
      *(undefined4 *)(param_1 + 0x170) = 2;
      uVar2 = __skb_clone(param_1 + 0xb8,param_1,1,param_4);
      return uVar2;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x62) << 0x18) < 0) {
      param_2 = param_2 | 0x2000;
    }
    iVar1 = kmem_cache_alloc(DAT_c0800e14,param_2);
    if (iVar1 != 0) {
      *(byte *)(iVar1 + 0x62) = *(byte *)(iVar1 + 0x62) & 0xf3;
      uVar2 = __skb_clone(iVar1,param_1);
      return uVar2;
    }
  }
  return 0;
}
