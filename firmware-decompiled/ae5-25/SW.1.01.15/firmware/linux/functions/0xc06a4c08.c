// 功能：处理网络设备注册/注销事件：维护 IPv6 路由保存的 inet6_dev 引用，注销时递减引用并释放。
// 名称：ip6_route_dev_notify
// 地址：0xc06a4c08
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ip6_route_dev_notify(undefined4 param_1,int param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *param_3;
  if (-1 < *(int *)(iVar2 + 0x140) << 0x1c) {
    return 1;
  }
  if (param_2 == 5) {
    iRam000000c8 = *(int *)(iVar2 + 0x1c4);
    _DAT_0000000c = iVar2;
    if (iRam000000c8 != 0) {
      piVar3 = (int *)(iRam000000c8 + 0x74);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
    return 1;
  }
  if ((param_2 == 6) && (*(char *)(iVar2 + 0x2b0) != '\x03')) {
    piVar3 = (int *)(iRam000000c8 + 0x74);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      in6_dev_finish_destroy();
    }
  }
  return 1;
}
