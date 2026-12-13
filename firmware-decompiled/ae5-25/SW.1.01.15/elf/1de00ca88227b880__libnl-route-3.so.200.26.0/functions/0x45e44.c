// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：rtnl_qdisc_mqprio_get_min_rate
// 地址：0x45e44
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_mqprio_get_min_rate(undefined4 param_1,void *param_2)

{
  int iVar1;

  iVar1 = FUN_0004bf70();
  if (iVar1 == 0) {
    return 0xfffffff9;
  }
  if (*(int *)(iVar1 + 0x158) << 0x19 < 0) {
    memcpy(param_2,(void *)(iVar1 + 0x58),0x80);
    return 0;
  }
  return 0xfffffff2;
}
