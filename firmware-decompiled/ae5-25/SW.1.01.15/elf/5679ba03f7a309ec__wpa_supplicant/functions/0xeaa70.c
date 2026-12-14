// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fc80、FUN_000204c8、d、send、__errno_location，使用字符串 "netlink: Operstate: ifindex=%d linkmode=%d (%…"，并访问全局量 DAT_001727e0，根据条件分支处理。
// 名称：FUN_000eaa70
// 地址：0xeaa70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000eaa70(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  size_t local_48 [3];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_28 = 0;
  local_48[0] = 0x20;
  local_48[1] = 0x10013;
  local_20 = 0;
  DAT_001727e0 = DAT_001727e0 + 1;
  uStack_30 = 0;
  local_3c = 0;
  local_38 = 0;
  local_2c = 0;
  local_48[2] = DAT_001727e0;
  uStack_34 = param_2;
  uStack_1c = uStack_24;
  if (param_3 != -1) {
    puVar1 = (undefined2 *)FUN_0001fc80(&local_28);
    puVar1[1] = 0x11;
    *puVar1 = 5;
    *(char *)(puVar1 + 2) = (char)param_3;
    local_48[0] = local_48[0] + 8;
  }
  if (param_4 != -1) {
    puVar1 = (undefined2 *)FUN_0001fc80((int)local_48 + (local_48[0] + 3 & 0xfffffffc));
    puVar1[1] = 0x10;
    *puVar1 = 5;
    *(char *)(puVar1 + 2) = (char)param_4;
    local_48[0] = local_48[0] + 8;
  }
  if (param_3 + 1U < 3) {
    puVar6 = (&PTR_s_no_change_0015fb48)[param_3 + 1U];
  }
  else {
    puVar6 = &DAT_000f6aa1;
  }
  if (param_4 + 1U < 8) {
    puVar7 = (&PTR_s_no_change_0015fb54)[param_4 + 1U];
  }
  else {
    puVar7 = &DAT_000f6aa1;
  }
  FUN_000204c8(2,"netlink: Operstate: ifindex=%d linkmode=%d (%s), operstate=%d (%s)",param_2,
               param_3,puVar6,param_4,puVar7);
  sVar2 = send(*(int *)(param_1 + 4),local_48,local_48[0],0);
  if (sVar2 < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    FUN_000204c8(2,"netlink: Sending operstate IFLA failed: %s (assume operstate is not supported)",
                 pcVar4);
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}
