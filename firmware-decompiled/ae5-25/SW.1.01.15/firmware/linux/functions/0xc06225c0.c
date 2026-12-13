// 功能：读取 net_ns_by_id。
// 名称：get_net_ns_by_id
// 地址：0xc06225c0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint get_net_ns_by_id(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;

  if ((int)param_2 < 0) {
    return 0;
  }
  disableIRQinterrupts();
  puVar2 = *(uint **)(param_1 + 0x38);
  if ((puVar2 == (uint *)0x0) || (*puVar2 != (param_2 & 0xffffff00))) {
    uVar1 = idr_find_slowpath(param_1 + 0x38);
    return uVar1;
  }
  return puVar2[(param_2 & 0xff) + 2];
}
