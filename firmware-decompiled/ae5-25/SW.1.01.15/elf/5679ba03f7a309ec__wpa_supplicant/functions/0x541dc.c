// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00024f92、snprintf、FUN_0001fc60、FUN_0001faa0，使用字符串 "[USER_REJECTED]"，并访问全局量 DAT_0010f6bc，根据条件分支处理。
// 名称：FUN_000541dc
// 地址：0x541dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000541dc(int param_1,char *param_2,size_t param_3)

{
  int param52;
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *param37;
  char *param38;
  char *param39;
  char *param40;
  char *param41;
  char *param42;
  char *param45;
  char *param46;
  uint param4;
  char *param5;
  uint param6;
  uint param7;
  uint param8;
  uint param9;
  uint param10;
  uint param11;
  uint param12;
  uint param13;
  uint param14;
  uint param15;
  uint param16;
  uint param17;
  uint param18;
  uint param19;
  uint param20;
  uint param21;
  uint param22;
  uint param23;
  int iVar6;
  char *param25;
  uint param26;
  uint param27;
  uint param28;
  uint param29;
  uint param30;
  uint param31;
  uint param32;
  uint param36;
  char *param51;
  int param35;
  char *param44;
  char *param47;
  char *pcVar7;
  char *param48;
  char *param49;
  char *param50;
  uint uVar8;
  uint uVar9;
  int local_30 [3];

  if (param_1 == 0) {
    return 0xffffffff;
  }
  FUN_00024f92(local_30);
  pcVar4 = "[USER_REJECTED]";
  uVar5 = *(uint *)(param_1 + -8);
  param4 = *(uint *)(param_1 + -0x10);
  param44 = "[PEER_WAITING_RESPONSE]";
  param48 = "[GROUP_CLIENT_ONLY]";
  if (uVar5 < 6) {
    param5 = &DAT_0010f6bc + uVar5 * 4;
  }
  else {
    param5 = "??";
  }
  param49 = "[FORCE_FREQ]";
  param50 = "[PD_FOR_JOIN]";
  if (uVar5 < 6) {
    param5 = *(char **)(param5 + 0x34);
  }
  param6 = (uint)*(byte *)(param_1 + 0x194);
  param7 = (uint)*(byte *)(param_1 + 0x195);
  param8 = (uint)*(byte *)(param_1 + 0x196);
  param9 = (uint)*(byte *)(param_1 + 0x197);
  param10 = (uint)*(byte *)(param_1 + 0x198);
  param11 = (uint)*(byte *)(param_1 + 0x199);
  param12 = (uint)*(byte *)(param_1 + 0x19a);
  param13 = (uint)*(byte *)(param_1 + 0x19b);
  param14 = (uint)*(byte *)(param_1 + 0x19c);
  param15 = (uint)*(byte *)(param_1 + 0x19d);
  param16 = (uint)*(byte *)(param_1 + 0x19e);
  param17 = (uint)*(byte *)(param_1 + 0x19f);
  param18 = (uint)*(byte *)(param_1 + 0x1a0);
  uVar5 = *(uint *)(param_1 + 0x1ac);
  uVar8 = (uint)*(byte *)(param_1 + 0x1b8);
  param19 = (uint)*(byte *)(param_1 + 0x1a1);
  param20 = (uint)*(byte *)(param_1 + 0x1a2);
  param21 = (uint)*(byte *)(param_1 + 0x1a3);
  param22 = (uint)*(byte *)(param_1 + 0x1a4);
  param23 = (uint)*(byte *)(param_1 + 0x1a5);
  iVar6 = *(int *)(param_1 + 0x1a8);
  if (uVar5 < 3) {
    param25 = &DAT_0010f6bc + uVar5 * 4;
  }
  else {
    param25 = "??";
  }
  param37 = "[PROBE_REQ_ONLY]";
  if (uVar5 < 3) {
    param25 = *(char **)(param25 + 0x4c);
  }
  if (uVar8 == 0) {
    uVar8 = 0x5f;
  }
  param26 = (uint)*(byte *)(param_1 + 0x1b0);
  param27 = (uint)*(byte *)(param_1 + 0x1b2);
  param28 = (uint)*(byte *)(param_1 + 0x1b3);
  param29 = (uint)*(byte *)(param_1 + 0x1b4);
  param30 = (uint)*(byte *)(param_1 + 0x1b5);
  param31 = (uint)*(byte *)(param_1 + 0x1b6);
  param32 = (uint)*(byte *)(param_1 + 0x1b7);
  uVar9 = (uint)*(byte *)(param_1 + 0x1b9);
  param36 = (uint)*(ushort *)(param_1 + 0x5e4);
  uVar5 = *(uint *)(param_1 + 0x5e8);
  if (uVar9 == 0) {
    uVar9 = 0x5f;
  }
  param51 = "";
  if ((uVar5 & 1) == 0) {
    param37 = "";
  }
  param38 = "[REPORTED]";
  if ((uVar5 & 2) == 0) {
    param38 = "";
  }
  param39 = "[NOT_YET_READY]";
  if ((uVar5 & 4) == 0) {
    param39 = "";
  }
  param40 = "[PD_PEER_DISPLAY]";
  if ((uVar5 & 0x20) == 0) {
    param40 = "";
  }
  param41 = "[PD_PEER_KEYPAD]";
  if ((uVar5 & 0x40) == 0) {
    param41 = "";
  }
  param42 = "[PD_PEER_P2PS]";
  if ((uVar5 & 0x200000) == 0) {
    param42 = "";
  }
  if ((uVar5 & 0x80) == 0) {
    pcVar4 = "";
  }
  if ((uVar5 & 0x100) == 0) {
    param44 = "";
  }
  if ((uVar5 & 0x200) == 0) {
    param45 = "";
  }
  else {
    param45 = "[PREFER_PERSISTENT_GROUP]";
  }
  if ((uVar5 & 0x400) == 0) {
    param46 = "";
  }
  else {
    param46 = "[WAIT_GO_NEG_RESPONSE]";
  }
  param47 = "[WAIT_GO_NEG_CONFIRM]";
  if ((uVar5 & 0x800) == 0) {
    param47 = "";
  }
  if ((uVar5 & 0x1000) == 0) {
    param48 = "";
  }
  if ((uVar5 & 0x2000) == 0) {
    param49 = "";
  }
  if ((uVar5 & 0x4000) == 0) {
    param50 = "";
  }
  if ((uVar5 & 0x400000) != 0) {
    param51 = "[LAST_SEEN_AS_GROUP_CLIENT]";
  }
  uVar5 = *(uint *)(param_1 + 0x5f8);
  param52 = *(int *)(param_1 + 0x5ec);
  param35 = *(int *)(param_1 + 0x5bc);
  uVar1 = snprintf(param_2,param_3,
                   "age=%d\nlisten_freq=%d\nwps_method=%s\ninterface_addr=%02x:%02x:%02x:%02x:%02x:%02x\nmember_in_go_dev=%02x:%02x:%02x:%02x:%02x:%02x\nmember_in_go_iface=%02x:%02x:%02x:%02x:%02x:%02x\ngo_neg_req_sent=%d\ngo_state=%s\ndialog_token=%u\nintended_addr=%02x:%02x:%02x:%02x:%02x:%02x\ncountry=%c%c\noper_freq=%d\nreq_config_methods=0x%x\nflags=%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s\nstatus=%d\ninvitation_reqs=%u\n"
                   ,local_30[0] - *(int *)(param_1 + -0x18),param4,param5,param6,param7,param8,
                   param9,param10,param11,param12,param13,param14,param15,param16,param17,param18,
                   param19,param20,param21,param22,param23,iVar6,param25,param26,param27,param28,
                   param29,param30,param31,param32,(uchar)uVar8,(uchar)uVar9,param35,param36,param37
                   ,param38,param39,param40,param41,param42,pcVar4,param44,param45,param46,param47,
                   param48,param49,param50,param51,param52,uVar5);
  if (((int)uVar1 < 0) || (param_3 <= uVar1)) {
    return 0;
  }
  pcVar7 = param_2 + uVar1;
  if (*(ushort *)(param_1 + 0x600) != 0) {
    param4 = (uint)*(ushort *)(param_1 + 0x602);
    uVar2 = snprintf(pcVar7,param_3 - uVar1,"ext_listen_period=%u\next_listen_interval=%u\n",
                     (uint)*(ushort *)(param_1 + 0x600),param4);
    if ((int)uVar2 < 0) {
      return uVar1;
    }
    if (param_3 - uVar1 <= uVar2) {
      return uVar1;
    }
    pcVar7 = pcVar7 + uVar2;
  }
  if (*(int *)(param_1 + 0x5e0) != 0) {
    pcVar3 = (char *)FUN_0001fc60(param_1 + 0x5c0);
    pcVar3 = (char *)snprintf(pcVar7,(size_t)(param_2 + (param_3 - (int)pcVar7)),"oper_ssid=%s\n",
                              pcVar3);
    if (((int)pcVar3 < 0) || (param_2 + (param_3 - (int)pcVar7) <= pcVar3)) goto LAB_0005457a;
    pcVar7 = pcVar7 + (int)pcVar3;
  }
  if (*(int *)(param_1 + 0x188) != 0) {
    pcVar4 = (char *)snprintf(pcVar7,(size_t)(param_2 + (param_3 - (int)pcVar7)),"wfd_subelems=",
                              *(int *)(param_1 + 0x188),param4,param5,param6,param7,param8,param9,
                              param10,param11,param12,param13,param14,param15,param16,param17,
                              param18,param19,param20,param21,param22,param23,iVar6,param25,param26,
                              param27,param28,param29,param30,param31,param32,uVar8,uVar9,param35,
                              param36,param37,param38,param39,param40,param41,param42,pcVar4,param44
                              ,param45,param46,param47,param48,param49,param50,param51,param52,uVar5
                             );
    if ((-1 < (int)pcVar4) && (pcVar4 < param_2 + (param_3 - (int)pcVar7))) {
      pcVar7 = pcVar7 + (int)pcVar4;
      iVar6 = FUN_0001faa0(pcVar7,param_2 + (param_3 - (int)pcVar7),
                           *(undefined4 *)(*(int *)(param_1 + 0x188) + 8),
                           *(undefined4 *)(*(int *)(param_1 + 0x188) + 4));
      pcVar7 = pcVar7 + iVar6;
      pcVar4 = (char *)snprintf(pcVar7,(size_t)(param_2 + (param_3 - (int)pcVar7)),"\n");
      if (((int)pcVar4 < 0) || (param_2 + (param_3 - (int)pcVar7) <= pcVar4)) {
        return (int)pcVar7 - (int)param_2;
      }
      pcVar7 = pcVar7 + (int)pcVar4;
    }
  }
LAB_0005457a:
  return (int)pcVar7 - (int)param_2;
}
