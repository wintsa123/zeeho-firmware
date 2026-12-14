// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、memcmp、FUN_000dc868、memset、FUN_000d2318，使用字符串 "nl80211: Deauthenticate event"，并访问全局量 LAB_000e7312，根据条件分支处理。
// 名称：FUN_000e718c
// 地址：0xe718c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e718c(int param_1,int param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  char *pcVar14;
  int iVar15;
  uint uVar16;
  void *__s1;
  undefined2 uVar17;
  void *local_c8;
  undefined2 local_c4;
  uint local_c0;
  int local_bc;
  uint local_b8;

  if (param_2 == 0xb) {
    pcVar14 = "nl80211: Deauthenticate event";
  }
  else {
    pcVar14 = "nl80211: Disassociate event";
  }
  FUN_000204c8(2,pcVar14);
  if (param_4 < 0x18) {
    __s1 = (void *)0x0;
    goto LAB_000e7312;
  }
  iVar15 = *(int *)(param_1 + 0x1fc);
  __s1 = (void *)(param_3 + 0x10);
  if ((*(uint *)(param_1 + 0x90) & 0x20) == 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x23f) << 0x1a) < 0) {
      if (iVar15 != 0) {
        iVar15 = memcmp(__s1,(void *)(param_1 + 0x1f6),6);
        if ((iVar15 == 0) && (iVar15 = memcmp(__s1,(void *)(param_1 + 0x1ea),6), iVar15 != 0)) {
          uVar8 = *(undefined1 *)(param_1 + 0x1ef);
          pcVar14 =
          "nl80211: Ignore deauth/disassoc event from old AP %02x:%02x:%02x:%02x:%02x:%02x when already connecting with %02x:%02x:%02x:%02x:%02x:%02x"
          ;
          uVar9 = *(undefined1 *)(param_1 + 0x1ee);
          uVar10 = *(undefined1 *)(param_1 + 0x1ed);
          uVar11 = *(undefined1 *)(param_1 + 0x1ec);
          uVar12 = *(undefined1 *)(param_1 + 0x1eb);
          uVar13 = *(undefined1 *)(param_1 + 0x1ea);
          uVar1 = *(undefined1 *)(param_3 + 0x15);
          uVar2 = *(undefined1 *)(param_3 + 0x14);
          uVar3 = *(undefined1 *)(param_3 + 0x13);
          uVar4 = *(undefined1 *)(param_3 + 0x12);
          uVar5 = *(undefined1 *)(param_3 + 0x11);
          uVar6 = *(undefined1 *)(param_3 + 0x10);
          goto LAB_000e7264;
        }
LAB_000e72d6:
        iVar15 = memcmp(__s1,(void *)(param_1 + 0x1f0),6);
        if ((iVar15 != 0) && (iVar15 = memcmp(__s1,(void *)(param_1 + 0x1e4),6), iVar15 != 0)) {
          FUN_000204c8(2,
                       "nl80211: Deauth received from Unknown BSSID %02x:%02x:%02x:%02x:%02x:%02x -- ignoring"
                       ,*(undefined1 *)(param_3 + 0x10),*(undefined1 *)(param_3 + 0x11),
                       *(undefined1 *)(param_3 + 0x12),*(undefined1 *)(param_3 + 0x13),
                       *(undefined1 *)(param_3 + 0x14),*(undefined1 *)(param_3 + 0x15));
          return;
        }
      }
    }
    else if (iVar15 != 0) goto LAB_000e72d6;
LAB_000e7312:
    FUN_000dc868(param_1);
    memset(&local_c8,0,0xa8);
    if (param_4 < 0x1a) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(undefined2 *)(param_3 + 0x18);
    }
    iVar15 = memcmp((void *)(param_3 + 10),(void *)(*(int *)(param_1 + 0x31c) + 0x3b),6);
    local_b8 = (uint)(iVar15 == 0);
    if (param_2 == 1) {
      uVar16 = param_3 + 0x1a;
      if (uVar16 < param_4 + param_3) {
        local_bc = (param_4 + param_3) - uVar16;
        local_c0 = uVar16;
      }
    }
    else {
      if (*(char *)(param_1 + 0x23d) < '\0') {
        FUN_000204c8(2,"nl80211: Ignore deauth event due to previous forced deauth-during-auth");
        *(byte *)(param_1 + 0x23d) = *(byte *)(param_1 + 0x23d) & 0x7f;
        if (local_b8 == 0) {
          return;
        }
        bVar7 = *(byte *)(param_1 + 0x23d);
        goto LAB_000e7224;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x23d) << 0x1d) < 0) {
        *(byte *)(param_1 + 0x23d) = *(byte *)(param_1 + 0x23d) & 0xfb;
        if (iVar15 == 0) {
          FUN_000204c8(2,"nl80211: Ignore deauth event triggered due to own deauth request");
          return;
        }
        FUN_000204c8(4,"nl80211: Was expecting local deauth but got another disconnect event first")
        ;
      }
      uVar16 = param_3 + 0x1a;
      if (uVar16 < param_4 + param_3) {
        local_bc = (param_4 + param_3) - uVar16;
        local_c0 = uVar16;
      }
    }
    local_c8 = __s1;
    local_c4 = uVar17;
    FUN_000d2318(*(undefined4 *)(param_1 + 0x40),param_2,&local_c8);
  }
  else {
    if (iVar15 != 0) goto LAB_000e72d6;
    iVar15 = memcmp(__s1,(void *)(param_1 + 0x1e4),6);
    if (((iVar15 == 0) || (iVar15 = memcmp(__s1,(void *)(param_1 + 0x1ea),6), iVar15 == 0)) ||
       (iVar15 = memcmp(__s1,(void *)(param_1 + 0x1f6),6), iVar15 != 0)) goto LAB_000e7312;
    iVar15 = memcmp((void *)(param_3 + 10),(void *)(*(int *)(param_1 + 0x31c) + 0x3b),6);
    if (iVar15 != 0) {
      uVar8 = *(undefined1 *)(param_1 + 0x1ef);
      pcVar14 =
      "nl80211: Ignore deauth/disassoc event from old AP %02x:%02x:%02x:%02x:%02x:%02x when already authenticating with %02x:%02x:%02x:%02x:%02x:%02x"
      ;
      uVar9 = *(undefined1 *)(param_1 + 0x1ee);
      uVar10 = *(undefined1 *)(param_1 + 0x1ed);
      uVar11 = *(undefined1 *)(param_1 + 0x1ec);
      uVar12 = *(undefined1 *)(param_1 + 0x1eb);
      uVar13 = *(undefined1 *)(param_1 + 0x1ea);
      uVar1 = *(undefined1 *)(param_3 + 0x15);
      uVar2 = *(undefined1 *)(param_3 + 0x14);
      uVar3 = *(undefined1 *)(param_3 + 0x13);
      uVar4 = *(undefined1 *)(param_3 + 0x12);
      uVar5 = *(undefined1 *)(param_3 + 0x11);
      uVar6 = *(undefined1 *)(param_3 + 0x10);
LAB_000e7264:
      FUN_000204c8(2,pcVar14,uVar6,uVar5,uVar4,uVar3,uVar2,uVar1,uVar13,uVar12,uVar11,uVar10,uVar9,
                   uVar8);
      return;
    }
    FUN_000204c8(2,
                 "nl80211: Received a locally generated deauth event. Clear ignore_next_local_deauth flag"
                );
    bVar7 = *(byte *)(param_1 + 0x23d);
LAB_000e7224:
    *(byte *)(param_1 + 0x23d) = bVar7 & 0xfb;
  }
  return;
}
