// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 nl_hash、FUN_0005027c、__errno_location、fprintf、key，使用字符串 "DBG<5>%20s:%-4u %s: netconf %p key (dev %d fa…"，根据条件分支处理，读写参数对象字段。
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
