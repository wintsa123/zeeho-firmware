// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla_get_u32、nla_get_u64、FUN_000337a0、event、llx，使用字符串 "match"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00053ac8
// 地址：0x53ac8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00053ac8(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  longlong lVar5;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [160];

  uVar1 = 0;
  if (*(int *)(param_3 + 0x98) != 0) {
    uVar1 = nla_get_u32();
  }
  uVar2 = 0;
  if (*(int *)(param_3 + 0x9c) != 0) {
    uVar2 = nla_get_u32();
  }
  uVar3 = 0;
  if (*(int *)(param_3 + 0x15c) != 0) {
    uVar3 = nla_get_u32();
  }
  if (*(int *)(param_3 + 0x160) == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = nla_get_u64();
  }
  pcVar4 = "match";
  if (lVar5 != *(longlong *)(param_1 + 0x250)) {
    pcVar4 = "unknown";
  }
  FUN_000337a0(2,
               "nl80211: Remain-on-channel event (cancel=%d freq=%u channel_type=%u duration=%u cookie=0x%llx (%s))"
               ,param_2,uVar1,uVar2,uVar3,lVar5,pcVar4);
  if (lVar5 == *(longlong *)(param_1 + 0x250)) {
    if (param_2 != 0) {
      *(byte *)(param_1 + 0x23c) = *(byte *)(param_1 + 0x23c) & 0xfd;
    }
    memset(auStack_c0,0,0xa0);
    local_c8 = uVar1;
    uStack_c4 = uVar3;
    FUN_000229e0(*(undefined4 *)(param_1 + 0x40),param_2 + 0x13,&local_c8);
  }
  return;
}
