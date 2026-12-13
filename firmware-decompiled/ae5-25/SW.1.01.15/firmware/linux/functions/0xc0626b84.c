// 功能：功能未能确认；可见对 __napi_alloc_skb 的调用。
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
