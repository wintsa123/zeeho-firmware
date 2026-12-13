// 功能：功能未能确认；可见对 nlmsg_put、nlmsg_data 的调用。
// 名称：genlmsg_put
// 地址：0x126d8
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int genlmsg_put(void *param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  byte in_stack_00000008;
  byte in_stack_0000000c;
  undefined4 local_24;

  local_24 = (uint)CONCAT11(in_stack_0000000c,in_stack_00000008);
  iVar1 = nlmsg_put();
  iVar3 = 0;
  if (iVar1 != 0) {
    puVar2 = (uint *)nlmsg_data();
    *puVar2 = local_24;
    if (1 < nl_debug) {
      piVar4 = __errno_location();
      iVar3 = *piVar4;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: msg %p: Added generic netlink header cmd=%d version=%d\n",
              "lib/genl/genl.c",0x16c,"genlmsg_put",param_1,(uint)in_stack_00000008,
              (uint)in_stack_0000000c);
      *piVar4 = iVar3;
    }
    iVar3 = nlmsg_data(iVar1);
    iVar3 = iVar3 + 4;
  }
  return iVar3;
}
