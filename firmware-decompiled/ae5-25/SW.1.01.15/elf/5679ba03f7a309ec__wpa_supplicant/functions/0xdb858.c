// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 nla_put_flag、FUN_000204c8、nla_put、nla_put_u32、nla_put_u8，使用字符串 "* bssid=%02x:%02x:%02x:%02x:%02x:%02x"，并访问全局量 DAT_001568c7，根据条件分支处理。
// 名称：FUN_000db858
// 地址：0xdb858
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000db858(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;

  iVar1 = nla_put_flag(param_3,0xcc);
  if (iVar1 != 0) {
    return -1;
  }
  puVar3 = (undefined1 *)*param_2;
  if (puVar3 != (undefined1 *)0x0) {
    FUN_000204c8(2,"  * bssid=%02x:%02x:%02x:%02x:%02x:%02x",*puVar3,puVar3[1],puVar3[2],puVar3[3],
                 puVar3[4],puVar3[5]);
    iVar1 = nla_put(param_3,6,6,*param_2);
    if (iVar1 != 0) {
      return -1;
    }
  }
  puVar3 = (undefined1 *)param_2[1];
  if (puVar3 != (undefined1 *)0x0) {
    FUN_000204c8(2,"  * bssid_hint=%02x:%02x:%02x:%02x:%02x:%02x",*puVar3,puVar3[1],puVar3[2],
                 puVar3[3],puVar3[4],puVar3[5]);
    iVar1 = nla_put(param_3,200,6,param_2[1]);
    if (iVar1 != 0) {
      return -1;
    }
  }
  if (param_2[5] == 0) {
    *(undefined4 *)(param_1 + 0x22c) = 0;
  }
  else {
    FUN_000204c8(2,"  * freq=%d");
    iVar1 = nla_put_u32(param_3,0x26,param_2[5]);
    if (iVar1 != 0) {
      return -1;
    }
    *(undefined4 *)(param_1 + 0x22c) = param_2[5];
  }
  if (param_2[0x10] != 0) {
    FUN_000204c8(2,"  * freq_hint=%d");
    iVar1 = nla_put_u32(param_3,0xc9,param_2[0x10]);
    if (iVar1 != 0) {
      return -1;
    }
  }
  if ((*(char *)(param_2 + 0xe) != '\0') && (param_2[0xf] != 0)) {
    FUN_000204c8(2,"  * EDMG configuration: channels=0x%x bw_config=%d");
    iVar1 = nla_put_u8(param_3,0x118,*(undefined1 *)(param_2 + 0xe));
    if (iVar1 != 0) {
      return -1;
    }
    iVar1 = nla_put_u8(param_3,0x119,*(undefined1 *)(param_2 + 0xf));
    if (iVar1 != 0) {
      return -1;
    }
  }
  if (-1 < (int)param_2[0x11]) {
    FUN_000204c8(2,"  * bg scan period=%d");
    iVar1 = nla_put_u16(param_3,0x98,*(undefined2 *)(param_2 + 0x11));
    if (iVar1 != 0) {
      return -1;
    }
  }
  if (param_2[2] != 0) {
    uVar2 = FUN_0001fc60(param_2[2],param_2[3]);
    FUN_000204c8(2,"  * SSID=%s",uVar2);
    iVar1 = nla_put(param_3,0x34,param_2[3],param_2[2]);
    if (iVar1 != 0) {
      return -1;
    }
    if (0x20 < (uint)param_2[3]) {
      return -1;
    }
    memcpy((void *)(param_1 + 0x200),(void *)param_2[2],param_2[3]);
    *(undefined4 *)(param_1 + 0x220) = param_2[3];
  }
  FUN_00020888(2,&DAT_001568c7,param_2[0x13],param_2[0x14]);
  if ((param_2[0x13] != 0) && (iVar1 = nla_put(param_3,0x2a,param_2[0x14]), iVar1 != 0)) {
    return -1;
  }
  uVar4 = param_2[0x15];
  if (uVar4 != 0) {
    uVar5 = uVar4 & 1;
    if ((int)(uVar4 << 0x1e) < 0) {
      uVar5 = uVar5 | 2;
    }
    FUN_000204c8(2,&LAB_001568ce_1,uVar5);
    iVar1 = nla_put_u32(param_3,0x4b,uVar5);
    if (iVar1 != 0) {
      return -1;
    }
  }
  if (param_2[0x16] != 1) {
    uVar2 = FUN_000d9e40();
    FUN_000204c8(2,&LAB_001568e4_1,uVar2);
    iVar1 = nla_put_u32(param_3,0x49,uVar2);
    if (iVar1 != 0) {
      return -1;
    }
  }
  if (param_2[0x17] == 0x4000) {
    if (*(int *)(param_1 + 0x88) << 0x13 < 0) {
LAB_000dbbda:
      uVar2 = FUN_000d9e40();
      FUN_000204c8(2,"  * group=0x%x",uVar2);
      iVar1 = nla_put_u32(param_3,0x4a,uVar2);
      if (iVar1 != 0) {
        return -1;
      }
    }
    else {
      FUN_000204c8(2,&LAB_001568f6_1);
    }
  }
  else if (param_2[0x17] != 1) goto LAB_000dbbda;
  iVar1 = param_2[0x19];
  if (iVar1 - 1U < 2) {
    pcVar6 = " MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
    if (iVar1 == 1) {
      pcVar6 = ": MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
  }
  else if (iVar1 == 0x20) {
    pcVar6 = "MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  else if (iVar1 == 0x40) {
    pcVar6 = "AC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  else if (iVar1 == 0x4000) {
    pcVar6 = (char *)0x409600;
  }
  else if (iVar1 == 0x8000) {
    pcVar6 = (char *)0x506f9a01;
  }
  else if (iVar1 == 0x80) {
    pcVar6 = "C-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  else if (iVar1 == 0x100) {
    pcVar6 = "-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  else if (iVar1 == 0x400) {
    pcVar6 = "nitiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  else if (iVar1 == 0x800) {
    pcVar6 = "itiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  else if (iVar1 == 0x10000) {
    pcVar6 = "iator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  else if (iVar1 == 0x20000) {
    pcVar6 = "ator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  else if (iVar1 == 0x1000000) {
    pcVar6 = "tor: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  else if (iVar1 == 0x40000) {
    pcVar6 = "or: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  else if (iVar1 == 0x80000) {
    pcVar6 = "r: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  else if (iVar1 == 0x100000) {
    pcVar6 = ": %02x:%02x:%02x:%02x:%02x:%02x";
  }
  else if (iVar1 == 0x200000) {
    pcVar6 = " %02x:%02x:%02x:%02x:%02x:%02x";
  }
  else if (iVar1 == 0x400000) {
    pcVar6 = "%02x:%02x:%02x:%02x:%02x:%02x";
  }
  else {
    if (iVar1 != 0x800000) goto LAB_000db9ca;
    pcVar6 = (char *)0x506f9a02;
  }
  FUN_000204c8(2,"  * akm=0x%x",pcVar6);
  iVar1 = nla_put_u32(param_3,0x4c,pcVar6);
  if (iVar1 != 0) {
    return -1;
  }
LAB_000db9ca:
  if ((param_2[0x33] != 0) && ((*(uint *)(param_1 + 0x90) & 8) != 0)) {
    FUN_000204c8(2,"  * WANT_1X_4WAY_HS");
    iVar1 = nla_put_flag(param_3,0x101);
    if (iVar1 != 0) {
      return -1;
    }
  }
  if ((param_2[0x27] != 0) && ((*(uint *)(param_1 + 0x94) & 0x2000000) != 0)) {
    FUN_000208a8(2,&DAT_00156988,param_2[0x27],0x20);
    iVar1 = nla_put(param_3,0xfe,0x20,param_2[0x27]);
    if (iVar1 != 0) {
      return -1;
    }
  }
  iVar1 = nla_put_flag(param_3,0x44);
  if ((iVar1 == 0) &&
     ((((param_2[0x19] != 8 || ((1 < param_2[0x16] - 1 && (param_2[0x16] != 4)))) ||
       ((iVar1 = nla_put_u16(param_3,0x66,0x888e), iVar1 == 0 &&
        (iVar1 = nla_put_flag(param_3,0x67), iVar1 == 0)))) &&
      (((param_2[0x34] == 0 ||
        ((((*(uint *)(param_1 + 0xe8) & 5) == 5 || ((int)(*(uint *)(param_1 + 0xe8) << 0x1b) < 0))
         && (iVar1 = nla_put_flag(param_3,0xd0), iVar1 == 0)))) &&
       (iVar1 = FUN_000da508(param_3,param_2), -1 < iVar1)))))) {
    if (param_2[0x2b] != 0) {
      FUN_000204c8(2,"  * P2P group");
    }
    if (param_2[0x35] != 0) {
      FUN_000204c8(2,"  * PBSS");
      iVar1 = nla_put_flag(param_3,0xe2);
      if (iVar1 != 0) {
        return -1;
      }
    }
    *(byte *)(param_1 + 0x23f) = *(byte *)(param_1 + 0x23f) & 0xdf;
    puVar3 = (undefined1 *)param_2[0x29];
    if (puVar3 != (undefined1 *)0x0) {
      FUN_000204c8(2,"  * prev_bssid=%02x:%02x:%02x:%02x:%02x:%02x",*puVar3,puVar3[1],puVar3[2],
                   puVar3[3],puVar3[4],puVar3[5]);
      iVar1 = nla_put(param_3,0x4f,6,param_2[0x29]);
      if (iVar1 != 0) {
        return -1;
      }
      *(byte *)(param_1 + 0x23f) = *(byte *)(param_1 + 0x23f) | 0x20;
    }
    if ((-1 < (int)(param_2[0x1a] << 0x1a)) || (iVar1 = FUN_000db7b8(param_2,param_3), iVar1 == 0))
    {
      if ((param_2[0x19] != 0x400) && (param_2[0x19] != 0x800)) {
        return 0;
      }
      if ((*(uint *)(param_1 + 0x90) & 0x20) == 0) {
        iVar1 = nla_put_flag(param_3,0x105);
        return -(uint)(iVar1 != 0);
      }
      return 0;
    }
  }
  return -1;
}
