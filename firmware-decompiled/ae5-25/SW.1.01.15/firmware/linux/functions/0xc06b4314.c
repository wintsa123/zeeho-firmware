// 功能：功能未能确认；可见对 mld_in_v1_mode、mld_send_initial_cr_part_0 的调用。
// 名称：ipv6_mc_dad_complete
// 地址：0xc06b4314
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_mc_dad_complete(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;

  *(char *)(param_1 + 0x17) = *(char *)(param_1 + 0x14);
  if (*(char *)(param_1 + 0x14) == '\0') {
    return;
  }
  iVar1 = mld_in_v1_mode();
  if (iVar1 == 0) {
    mld_send_initial_cr_part_0(param_1);
  }
  cVar3 = *(char *)(param_1 + 0x17) + -1;
  *(char *)(param_1 + 0x17) = cVar3;
  if (cVar3 == '\0') {
    return;
  }
  iVar2 = mld_in_v1_mode(param_1);
  iVar1 = *(int *)(param_1 + 0xd8);
  if (iVar2 == 0) {
    iVar1 = *(int *)(param_1 + 0xdc);
  }
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  mld_dad_start_timer(param_1,iVar1);
  return;
}
