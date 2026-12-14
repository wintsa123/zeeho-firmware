// 功能：为 NAPI frag 收包路径分配 skb：读取 napi->skb，若为空或需重整则调用 __napi_alloc_skb 申请带 frag 缓冲的 skb 并初始化字段，将其返回给上层构建报文。
// 名称：napi_get_frags
// 地址：0xc0626b84
// 组件：Linux
// 反编译器：Ghidra 12.2

int napi_get_frags(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x20) != 0) {
    return *(int *)(param_1 + 0x20);
  }
  iVar1 = __napi_alloc_skb(param_1,0xd0,0x2080020);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x20) = iVar1;
    *(undefined4 *)(iVar1 + 0x80) = *(undefined4 *)(param_1 + 0x68);
  }
  return iVar1;
}
