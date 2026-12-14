// 功能：NAPI 的 GRO 接收入口：重置 skb GRO 元数据并调用 dev_gro_receive，依据结果将 skb 合并入 gro_list、重新上送或释放，必要时处理 stolen head 与 napi_reuse_skb。
// 名称：napi_gro_receive
// 地址：0xc06278f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int napi_gro_receive(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(param_2 + 0x80) = *(undefined4 *)(param_1 + 0x68);
  skb_gro_reset_offset(param_2);
  iVar1 = dev_gro_receive(param_1,param_2);
  if (iVar1 == 3) {
    iVar2 = netif_receive_skb_internal(param_2);
    iVar1 = 3;
    if (iVar2 != 0) {
      iVar1 = 4;
    }
    return iVar1;
  }
  if (iVar1 == 4) {
    kfree_skb(param_2);
    return 4;
  }
  if (iVar1 == 1) {
    if ((*(byte *)(param_2 + 0x32) & 0xc0) != 0x80) {
      __kfree_skb();
      return 1;
    }
    napi_skb_free_stolen_head(param_2);
  }
  return iVar1;
}
