// 功能：写入 gro_flush_timeout 的 sysfs store：检查 CAP_NET_ADMIN 后委托通用 netdev_store 辅助，用 gro_flush_timeout 设置回调更新 NAPI GRO 刷新超时。
// 名称：gro_flush_timeout_store
// 地址：0xc063b810
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gro_flush_timeout_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = capable(0xc);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  uVar2 = netdev_store_constprop_0(param_1,param_3,param_4,0xc063ac81);
  return uVar2;
}
