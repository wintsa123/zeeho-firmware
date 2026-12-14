// 功能：头部线性区不足时按需拉取 skb 数据：headlen 小于请求长度时调用 __pskb_pull_tail 拉取至多指定上限字节，成功返回 0，失败返回 -ENOMEM 或 -EPROTO。
// 名称：skb_maybe_pull_tail
// 地址：0xc061e150
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 skb_maybe_pull_tail(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;

  uVar1 = *(uint *)(param_1 + 0x54);
  if (uVar1 - *(int *)(param_1 + 0x58) < param_2) {
    if (uVar1 < param_3) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_3 - uVar1;
    }
    iVar2 = __pskb_pull_tail(param_1,*(int *)(param_1 + 0x58) + iVar2);
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    if ((uint)(*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) < param_2) {
      return 0xffffffb9;
    }
  }
  return 0;
}
