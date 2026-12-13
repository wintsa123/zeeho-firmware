// 功能：功能未能确认；可见对 nl_addr2str、nl_dump 的调用。
// 名称：FUN_0004353c
// 地址：0x4353c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004353c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_110 [260];

  uVar1 = nl_addr2str(*param_1,auStack_110,0x100);
  nl_dump(param_2,&DAT_00059ff4,uVar1);
  if (*(char *)(param_1 + 1) == '\0') {
    return;
  }
  nl_dump(param_2,"ttl %u ");
  return;
}
