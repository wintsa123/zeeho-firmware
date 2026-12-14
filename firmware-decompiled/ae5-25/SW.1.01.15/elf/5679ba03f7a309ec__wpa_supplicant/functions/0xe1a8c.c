// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c42f8、FUN_000204c8、x、FUN_000dc77c、FUN_000dc644，使用字符串 "nl80211: send_mlme - da=%02x:%02x:%02x:%02x:%…"，并访问全局量 LAB_000e1b8a，根据条件分支处理。
// 名称：FUN_000e1a8c
// 地址：0xe1a8c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e1a8c(int *param_1,ushort *param_2,uint param_3,int param_4,uint param_5,
                 undefined4 param_6,int param_7,uint param_8,undefined4 param_9,undefined4 param_10,
                 int param_11)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int extraout_r2;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint local_58;

  uVar2 = *param_2;
  uVar14 = (uint)uVar2;
  uVar3 = param_2[2];
  iVar12 = *param_1;
  local_58 = param_8;
  uVar15 = (uint)(param_11 == 0);
  uVar1 = *(undefined1 *)((int)param_2 + 5);
  uVar8 = (uint)(byte)param_2[3];
  uVar9 = (uint)*(byte *)((int)param_2 + 7);
  uVar10 = (uint)(byte)param_2[4];
  uVar7 = (uint)*(byte *)((int)param_2 + 9);
  uVar4 = FUN_000c42f8(uVar14);
  uVar11 = *(undefined4 *)(iVar12 + 0x224);
  iVar17 = param_4;
  uVar18 = param_5;
  iVar19 = param_7;
  uVar20 = param_8;
  uVar21 = uVar14;
  FUN_000204c8(2,
               "nl80211: send_mlme - da=%02x:%02x:%02x:%02x:%02x:%02x noack=%d freq=%u no_cck=%d offchanok=%d wait_time=%u no_encrypt=%d fc=0x%x (%s) nlmode=%d"
               ,(char)uVar3,uVar1,uVar8,uVar9,uVar10,uVar7,param_4,param_5,param_6,param_7,param_8,
               param_11,uVar14,uVar4,uVar11);
  uVar16 = FUN_000dc77c(*(undefined4 *)(iVar12 + 0x224));
  iVar5 = (int)((ulonglong)uVar16 >> 0x20);
  iVar6 = (int)uVar16;
  if ((((iVar6 != 0) || (iVar5 == 10)) && ((uVar2 & 0xc) == 0)) && ((uVar14 & 0xff) >> 4 == 5)) {
    if (param_5 == 0) {
      FUN_000204c8(2,"nl80211: Use last_mgmt_freq=%d",*(undefined4 *)(iVar12 + 0x310),5,uVar8,uVar9,
                   uVar10,uVar7,iVar17,uVar18,param_6,iVar19,uVar20,param_11,uVar21,uVar4,uVar11);
      local_58 = param_5;
      param_5 = *(uint *)(iVar12 + 0x310);
    }
    else {
      local_58 = (uVar14 & 0xf) >> 2;
    }
    goto LAB_000e1b8a;
  }
  if (((int)((uint)*(byte *)(iVar12 + 0x23c) << 0x1c) < 0) &&
     (iVar5 = FUN_000dc644(iVar5), iVar6 = extraout_r2, iVar5 != 0)) {
    if (param_5 == 0) {
      FUN_000204c8(2,"nl80211: Use bss->freq=%d",param_1[0x11]);
      param_5 = param_1[0x11];
    }
    if (param_1[0x11] == param_5) {
      param_8 = 0;
    }
    local_58 = param_8;
    goto LAB_000e1b8a;
  }
  uVar13 = (uVar14 & 0xf) >> 2;
  if (((uVar2 & 0xc) == 0) && ((uVar14 & 0xff) >> 4 == 0xb)) {
    if (param_2[0xc] == 1) {
      if (param_2[0xd] != 3) {
        uVar15 = 0;
      }
    }
    else {
      uVar15 = uVar13;
    }
    if (iVar6 == 0) goto LAB_000e1c32;
    if (param_5 == 0) {
      if (((*(uint *)(iVar12 + 0x90) & 0x2000000) != 0) && ((*(uint *)(iVar12 + 0x90) & 0x20) == 0))
      {
        param_5 = FUN_000e19d0(iVar12);
        FUN_000204c8(2,"nl80211: send_mlme - Use assoc_freq=%u for external auth",param_5);
        if (param_3 < 0x1a) goto LAB_000e1c32;
LAB_000e1c14:
        if ((param_2[0xc] == 7) && (param_7 == 0)) {
          FUN_000204c8(2,"nl80211: send_mlme: allow off channel for PASN",
                       *(undefined1 *)((int)param_2 + 0x19),7,uVar8,uVar9,uVar10,uVar7,iVar17,uVar18
                       ,param_6,iVar19,uVar20,param_11,uVar21,uVar4,uVar11);
        }
        goto LAB_000e1c32;
      }
      if (0x19 < param_3) goto LAB_000e1c14;
      goto LAB_000e1c34;
    }
    if (0x19 < param_3) goto LAB_000e1c14;
  }
  else {
LAB_000e1c32:
    if (param_5 == 0) {
LAB_000e1c34:
      if (*(int *)(iVar12 + 0x224) == 1) {
        param_5 = FUN_000e19d0(iVar12);
        FUN_000204c8(2,"nl80211: send_mlme - Use assoc_freq=%u for IBSS",param_5);
        if (param_5 != 0) goto LAB_000e1c48;
      }
      FUN_000204c8(2,"nl80211: send_mlme - Use bss->freq=%u",param_1[0x11]);
      param_5 = param_1[0x11];
    }
  }
LAB_000e1c48:
  if (((int)((uint)*(byte *)(iVar12 + 0x23d) << 0x1f) < 0) &&
     (iVar6 = FUN_000dc644(*(undefined4 *)(iVar12 + 0x224)), iVar6 != 0)) {
    FUN_000204c8(2,"nl80211: send_frame(freq=%u bss->freq=%u) -> send_monitor",param_5,param_1[0x11]
                );
    FUN_000e99b8(iVar12,param_2,param_3,uVar15);
    return;
  }
  if (uVar13 == 0 && param_4 == 0) {
  }
LAB_000e1b8a:
  FUN_000204c8(2,"nl80211: send_mlme -> send_frame_cmd");
  FUN_000de08c(param_1,param_5,local_58,param_2);
  return;
}
