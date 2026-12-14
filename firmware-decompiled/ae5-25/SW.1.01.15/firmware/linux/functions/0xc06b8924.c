// 功能：套接字释放回调：dst缓存失效时调用ip6_datagram_dst_update刷新IPv6路由缓存。
// 名称：ip6_datagram_release_cb
// 地址：0xc06b8924
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_datagram_release_cb(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x2c) == -0x10000 &&
      (*(int *)(param_1 + 0x24) == 0 && *(int *)(param_1 + 0x28) == 0)) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0xc4);
  if ((iVar1 != 0) && (*(short *)(iVar1 + 0x36) != 0)) {
    iVar2 = 0;
    if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
      iVar2 = *(int *)(param_1 + 0x1c8);
    }
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x10) + 0xc))(iVar1,*(undefined4 *)(iVar2 + 0x48));
    if (iVar1 == 0) {
      ip6_datagram_dst_update(param_1,0);
      return;
    }
  }
  return;
}
