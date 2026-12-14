// 功能：更新连接套接字路径 MTU：若缓存路由仍有效则直接使用，否则调用 inet_csk_rebuild_route 重建后再更新。
// 名称：inet_csk_update_pmtu
// 地址：0xc065b700
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_csk_update_pmtu(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __sk_dst_check(param_1,0);
  if ((iVar1 == 0) && (iVar1 = inet_csk_rebuild_route(param_1,param_1 + 0x218), iVar1 == 0)) {
    return;
  }
  (**(code **)(*(int *)(iVar1 + 0x10) + 0x2c))(iVar1,param_1,0,param_2);
  iVar1 = __sk_dst_check(param_1,0);
  if (iVar1 == 0) {
    inet_csk_rebuild_route(param_1,param_1 + 0x218);
    return;
  }
  return;
}
