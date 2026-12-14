// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00054846、completed、memset、FUN_0005918a、memcpy，使用字符串 "local end"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00055e5a
// 地址：0x55e5a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00055e5a(int *param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 unaff_r7;
  size_t sVar5;
  undefined1 auStack_5a4 [4];
  undefined4 local_5a0;
  undefined4 local_59c;
  undefined1 auStack_580 [32];
  size_t local_560;
  undefined1 auStack_538 [64];
  undefined4 local_4f8;
  undefined2 local_4f4;
  undefined4 local_4f2;
  undefined2 local_4ee;
  undefined4 local_4ec;
  undefined1 auStack_4e8 [200];
  undefined4 local_420;
  uint local_41c;
  undefined1 auStack_418 [1024];

  iVar4 = *(int *)(param_2 + 0x1cc);
  if (iVar4 == 1) {
    unaff_r7 = 1;
  }
  pcVar2 = "local end";
  if (iVar4 != 1) {
    unaff_r7 = 0;
    pcVar2 = "peer";
  }
  FUN_00054846(param_1,"GO Negotiation with %02x:%02x:%02x:%02x:%02x:%02x completed (%s will be GO)"
               ,*(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
               *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
               *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25),pcVar2);
  memset(auStack_5a4,0,0x18c);
  local_4f8 = *(undefined4 *)(param_2 + 0x20);
  local_4f4 = *(undefined2 *)(param_2 + 0x24);
  local_4f2 = *(undefined4 *)(param_2 + 0x1d2);
  local_4ee = *(undefined2 *)(param_2 + 0x1d6);
  local_4ec = *(undefined4 *)(param_2 + 0x18);
  if (*(int *)(param_2 + 0x608) << 0x16 < 0) {
    if (*(int *)(param_2 + 0x608) << 0xf < 0) {
      local_420 = 2;
    }
    else {
      local_420 = 1;
    }
  }
  local_5a0 = unaff_r7;
  if (iVar4 == 1) {
    local_59c = FUN_0005918a((char)param_1[0x20],*(undefined1 *)((int)param_1 + 0x81));
    sVar5 = param_1[0x1e];
    memcpy(auStack_580,(void *)((int)param_1 + 0x56),sVar5);
    local_560 = sVar5;
    FUN_0005914c(auStack_538,*(undefined4 *)(*param_1 + 0x8a8));
  }
  else {
    local_59c = *(undefined4 *)(param_2 + 0x5dc);
    sVar5 = param_1[0x1e];
    if (sVar5 != 0) {
      memcpy(auStack_580,(void *)((int)param_1 + 0x56),sVar5);
      local_560 = sVar5;
    }
  }
  FUN_000595b4(param_1,"own channels",param_1 + 0x21);
  FUN_000595b4(param_1,"peer channels",param_2 + 0x1dc);
  FUN_000591b2(param_1 + 0x21,param_2 + 0x1dc,auStack_418);
  if (iVar4 == 1) {
    FUN_0005938e(auStack_418,param_1 + 0x121);
    FUN_000595b4(param_1,"intersection after no-GO removal",auStack_418);
  }
  FUN_000597e8(auStack_418,auStack_4e8,0x32);
  if (iVar4 == 1) {
    bVar1 = *(byte *)(param_2 + 0x625);
  }
  else {
    bVar1 = *(byte *)(param_2 + 0x624);
  }
  local_41c = (uint)bVar1;
  FUN_00054a40(param_1);
  uVar3 = *(uint *)(param_2 + 0x608);
  param_1[0x1f] = 0;
  *(uint *)(param_2 + 0x608) = uVar3 & 0xfffffeff;
  *(undefined4 *)(param_2 + 0x1c8) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined2 *)(param_2 + 0x1c) = 0;
  FUN_00020f40(*(undefined4 *)(param_2 + 0x62c));
  *(undefined4 *)(param_2 + 0x62c) = 0;
  FUN_00054886(param_1,9);
  (**(code **)(*param_1 + 0x8e0))(*(undefined4 *)(*param_1 + 0x8ac),auStack_5a4);
  return;
}
