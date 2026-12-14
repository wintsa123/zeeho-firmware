// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 nla_put_flag、FUN_000337a0、nla_put、nla_put_u32、nla_put_u8，使用字符串 "* bssid=%02x:%02x:%02x:%02x:%02x:%02x"，并访问全局量 DAT_0009c8af，根据条件分支处理。
// 名称：FUN_000485e0
// 地址：0x485e0
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000485e0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = nla_put_flag(param_3,0xcc);
  if (iVar1 != 0) {
    return -1;
  }
  puVar3 = (undefined1 *)*param_2;
  if (puVar3 != (undefined1 *)0x0) {
    FUN_000337a0(2,"  * bssid=%02x:%02x:%02x:%02x:%02x:%02x",*puVar3,puVar3[1],puVar3[2],puVar3[3],
                 puVar3[4],puVar3[5]);
    iVar1 = nla_put(param_3,6,6,*param_2);
    if (iVar1 != 0) {
      return -1;
    }
  }
  puVar3 = (undefined1 *)param_2[1];
  if (puVar3 != (undefined1 *)0x0) {
    FUN_000337a0(2,"  * bssid_hint=%02x:%02x:%02x:%02x:%02x:%02x",*puVar3,puVar3[1],puVar3[2],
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
    FUN_000337a0(2,"  * freq=%d");
    iVar1 = nla_put_u32(param_3,0x26,param_2[5]);
    if (iVar1 != 0) {
      return -1;
    }
    *(undefined4 *)(param_1 + 0x22c) = param_2[5];
  }
  if (param_2[0x10] != 0) {
    FUN_000337a0(2,"  * freq_hint=%d");
    iVar1 = nla_put_u32(param_3,0xc9,param_2[0x10]);
    if (iVar1 != 0) {
      return -1;
    }
  }
  if ((*(char *)(param_2 + 0xe) != '\0') && (param_2[0xf] != 0)) {
    FUN_000337a0(2,"  * EDMG configuration: channels=0x%x bw_config=%d");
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
    FUN_000337a0(2,"  * bg scan period=%d");
    iVar1 = nla_put_u16(param_3,0x98,*(undefined2 *)(param_2 + 0x11));
    if (iVar1 != 0) {
      return -1;
    }
  }
  if (param_2[2] != 0) {
    uVar2 = FUN_00032f98(param_2[2],param_2[3]);
    FUN_000337a0(2,"  * SSID=%s",uVar2);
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
  FUN_000337d8(2,&DAT_0009c8af,param_2[0x13],param_2[0x14]);
  if ((param_2[0x13] != 0) && (iVar1 = nla_put(param_3,0x2a,param_2[0x14]), iVar1 != 0)) {
    return -1;
  }
  uVar4 = param_2[0x15];
  if (uVar4 != 0) {
    uVar5 = uVar4 & 1;
    if ((int)(uVar4 << 0x1e) < 0) {
      uVar5 = uVar5 | 2;
    }
    FUN_000337a0(2,&LAB_0009c8b6_1,uVar5);
    iVar1 = nla_put_u32(param_3,0x4b,uVar5);
    if (iVar1 != 0) {
      return -1;
    }
  }
  if (param_2[0x16] != 1) {
    uVar2 = FUN_00046de8();
    FUN_000337a0(2,&LAB_0009c8cc_1,uVar2);
    iVar1 = nla_put_u32(param_3,0x49,uVar2);
    if (iVar1 != 0) {
      return -1;
    }
  }
  if (param_2[0x17] == 0x4000) {
    if (*(int *)(param_1 + 0x88) << 0x13 < 0) {
LAB_00048962:
      uVar2 = FUN_00046de8();
      FUN_000337a0(2,"  * group=0x%x",uVar2);
      iVar1 = nla_put_u32(param_3,0x4a,uVar2);
      if (iVar1 != 0) {
        return -1;
      }
    }
    else {
      FUN_000337a0(2,&LAB_0009c8de_1);
    }
  }
  else if (param_2[0x17] != 1) goto LAB_00048962;
  iVar1 = param_2[0x19];
  if (iVar1 - 1U < 2) {
    uVar2 = 0xfac02;
    if (iVar1 == 1) {
      uVar2 = 0xfac01;
    }
  }
  else if (iVar1 == 0x20) {
    uVar2 = 0xfac03;
  }
  else if (iVar1 == 0x40) {
    uVar2 = 0xfac04;
  }
  else if (iVar1 == 0x4000) {
    uVar2 = 0x409600;
  }
  else if (iVar1 == 0x8000) {
    uVar2 = 0x506f9a01;
  }
  else if (iVar1 == 0x80) {
    uVar2 = 0xfac05;
  }
  else if (iVar1 == 0x100) {
    uVar2 = 0xfac06;
  }
  else if (iVar1 == 0x400) {
    uVar2 = 0xfac08;
  }
  else if (iVar1 == 0x800) {
    uVar2 = 0xfac09;
  }
  else if (iVar1 == 0x10000) {
    uVar2 = 0xfac0b;
  }
  else if (iVar1 == 0x20000) {
    uVar2 = 0xfac0c;
  }
  else if (iVar1 == 0x1000000) {
    uVar2 = 0xfac0d;
  }
  else if (iVar1 == 0x40000) {
    uVar2 = 0xfac0e;
  }
  else if (iVar1 == 0x80000) {
    uVar2 = 0xfac0f;
  }
  else if (iVar1 == 0x100000) {
    uVar2 = 0xfac10;
  }
  else if (iVar1 == 0x200000) {
    uVar2 = 0xfac11;
  }
  else if (iVar1 == 0x400000) {
    uVar2 = 0xfac12;
  }
  else {
    if (iVar1 != 0x800000) goto LAB_00048752;
    uVar2 = 0x506f9a02;
  }
  FUN_000337a0(2,"  * akm=0x%x",uVar2);
  iVar1 = nla_put_u32(param_3,0x4c,uVar2);
  if (iVar1 != 0) {
    return -1;
  }
LAB_00048752:
  if ((param_2[0x33] != 0) && ((*(uint *)(param_1 + 0x90) & 8) != 0)) {
    FUN_000337a0(2,"  * WANT_1X_4WAY_HS");
    iVar1 = nla_put_flag(param_3,0x101);
    if (iVar1 != 0) {
      return -1;
    }
  }
  if ((param_2[0x27] != 0) && ((*(uint *)(param_1 + 0x94) & 0x2000000) != 0)) {
    FUN_0003380c(2,"  * PSK",param_2[0x27],0x20);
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
       (iVar1 = FUN_00047534(param_3,param_2), -1 < iVar1)))))) {
    if (param_2[0x2b] != 0) {
      FUN_000337a0(2,"  * P2P group");
    }
    if (param_2[0x35] != 0) {
      FUN_000337a0(2,"  * PBSS");
      iVar1 = nla_put_flag(param_3,0xe2);
      if (iVar1 != 0) {
        return -1;
      }
    }
    *(byte *)(param_1 + 0x23f) = *(byte *)(param_1 + 0x23f) & 0xdf;
    puVar3 = (undefined1 *)param_2[0x29];
    if (puVar3 != (undefined1 *)0x0) {
      FUN_000337a0(2,"  * prev_bssid=%02x:%02x:%02x:%02x:%02x:%02x",*puVar3,puVar3[1],puVar3[2],
                   puVar3[3],puVar3[4],puVar3[5]);
      iVar1 = nla_put(param_3,0x4f,6,param_2[0x29]);
      if (iVar1 != 0) {
        return -1;
      }
      *(byte *)(param_1 + 0x23f) = *(byte *)(param_1 + 0x23f) | 0x20;
    }
    if ((-1 < (int)(param_2[0x1a] << 0x1a)) || (iVar1 = FUN_00048540(param_2,param_3), iVar1 == 0))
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
