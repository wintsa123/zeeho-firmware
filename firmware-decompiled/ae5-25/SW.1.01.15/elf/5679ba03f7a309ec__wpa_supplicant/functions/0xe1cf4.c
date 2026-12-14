// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e1a8c、FUN_000204c8、FUN_000df4b4、nla_put、nlmsg_free，使用字符串 "nl80211_send_null_frame: Failed to send poll …"，并访问全局量 LAB_000dae74_1，根据条件分支处理。
// 名称：FUN_000e1cf4
// 地址：0xe1cf4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e1cf4(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  ushort uVar11;
  undefined4 uVar12;
  byte bVar13;
  int iVar14;
  uint local_40;
  undefined4 uStack_3c;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 local_2c;
  undefined4 uStack_2a;

  iVar14 = *param_1;
  bVar4 = *(byte *)(iVar14 + 0x23c);
  bVar13 = bVar4 & 0x10;
  if ((bVar4 & 0x10) == 0) {
    uStack_2a = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_3c = *param_3;
    if (param_4 != 0) {
      uVar11 = 0x2c8;
    }
    else {
      uVar11 = 0x248;
    }
    local_40 = (uint)uVar11;
    local_38 = *(undefined2 *)(param_3 + 1);
    uStack_32 = *(undefined2 *)(param_2 + 1);
    local_36 = (undefined2)*param_2;
    uStack_34 = (undefined2)((uint)*param_2 >> 0x10);
    if (param_4 != 0) {
      uVar12 = 0x1a;
    }
    else {
      uVar12 = 0x18;
    }
    uStack_30 = local_36;
    uStack_2e = uStack_34;
    local_2c = uStack_32;
    iVar14 = FUN_000e1a8c(param_1,&local_40,uVar12,bVar13,bVar13,bVar13,bVar13,bVar13,bVar13,bVar13,
                          bVar13);
    if (iVar14 < 0) {
      FUN_000204c8(2,"nl80211_send_null_frame: Failed to send poll frame");
    }
  }
  else {
    iVar8 = FUN_000df4b4(param_1,0,0x54);
    if ((iVar8 == 0) || (iVar9 = nla_put(iVar8,6,6,param_3), iVar9 != 0)) {
      nlmsg_free(iVar8);
    }
    else {
      iVar14 = FUN_000dc892(iVar14,iVar8,&LAB_000dae74_1,&local_40,0,0);
      uVar1 = *(undefined1 *)param_3;
      uVar2 = *(undefined1 *)((int)param_3 + 1);
      uVar5 = *(undefined1 *)((int)param_3 + 2);
      uVar6 = *(undefined1 *)((int)param_3 + 3);
      uVar7 = *(undefined1 *)(param_3 + 1);
      uVar3 = *(undefined1 *)((int)param_3 + 5);
      if (iVar14 < 0) {
        pcVar10 = strerror(-iVar14);
        FUN_000204c8(2,
                     "nl80211: Client probe request for %02x:%02x:%02x:%02x:%02x:%02x failed: ret=%d (%s)"
                     ,uVar1,uVar2,uVar5,uVar6,uVar7,uVar3,iVar14,pcVar10);
      }
      else {
        FUN_000204c8(2,
                     "nl80211: Client probe request addr=%02x:%02x:%02x:%02x:%02x:%02x cookie=%llu",
                     uVar1,uVar2,uVar5,uVar6,uVar7,uVar3,local_40,uStack_3c);
      }
    }
  }
  return;
}
