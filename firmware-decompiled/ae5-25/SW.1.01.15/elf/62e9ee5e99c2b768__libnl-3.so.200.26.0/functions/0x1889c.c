// 功能：功能未能确认；可见对 nlmsg_hdr、nl_cache_parse 的调用。
// 名称：nl_cache_parse_and_add
// 地址：0x1889c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_parse_and_add(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *local_10;
  int iStack_c;

  uVar2 = *(undefined4 *)(param_1 + 0x20);
  local_10 = &DAT_00018485;
  iStack_c = param_1;
  uVar1 = nlmsg_hdr(param_2);
  nl_cache_parse(uVar2,0,uVar1,&local_10);
  return;
}
