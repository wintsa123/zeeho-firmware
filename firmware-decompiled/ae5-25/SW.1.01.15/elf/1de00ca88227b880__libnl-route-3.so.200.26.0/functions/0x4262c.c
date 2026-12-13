// 功能：功能未能确认；可见对 nl_hash、__errno_location 的调用。
// 名称：FUN_0004262c
// 地址：0x4262c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004262c(void *param_1,uint *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint param9;
  int iVar3;
  int local_20;
  int local_1c;

  local_20 = *(int *)((int)param_1 + 0x28);
  local_1c = *(int *)((int)param_1 + 0x2c);
  uVar1 = nl_hash(&local_20,8,0);
  FUN_0005027c(uVar1,param_3);
  *param_2 = param9;
  if (nl_debug < 5) {
    return;
  }
  piVar2 = __errno_location();
  iVar3 = *piVar2;
  fprintf(stderr,"DBG<5>%20s:%-4u %s: netconf %p key (dev %d fam %d) keysz %d, hash 0x%x\n",
          "lib/route/netconf.c",0x12a,"netconf_keygen",param_1,local_1c,local_20,8,param9);
  *piVar2 = iVar3;
  return;
}
