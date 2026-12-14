// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 frame、FUN_000204c8、FUN_0008b624、FUN_00020888、FUN_000252ba，使用字符串 "IEEE 802.11: Too short SA Query Action frame …"，并访问全局量 LAB_0008f864，根据条件分支处理。
// 名称：FUN_0008f850
// 地址：0x8f850
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008f850(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 *__ptr;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  void *__s2;

  if (param_2 + param_3 < param_2 + 0x1cU) {
    pcVar4 = "IEEE 802.11: Too short SA Query Action frame (len=%lu)";
LAB_0008f864:
    FUN_000204c8(2,pcVar4,param_3);
    return;
  }
  bVar1 = *(byte *)(param_2 + 4);
  uVar6 = bVar1 & 1;
  if ((bVar1 & 1) != 0) {
    FUN_000204c8(2,
                 "IEEE 802.11: Ignore group-addressed SA Query frame (A1=%02x:%02x:%02x:%02x:%02x:%02x A2=%02x:%02x:%02x:%02x:%02x:%02x)"
                 ,(uint)bVar1,*(undefined1 *)(param_2 + 5),*(undefined1 *)(param_2 + 6),
                 *(undefined1 *)(param_2 + 7),*(undefined1 *)(param_2 + 8),
                 *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
                 *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
                 *(undefined1 *)(param_2 + 0xd),*(undefined1 *)(param_2 + 0xe),
                 *(undefined1 *)(param_2 + 0xf));
    return;
  }
  puVar8 = (undefined4 *)(param_2 + 10);
  param_3 = (uint)*(byte *)(param_2 + 0x19);
  __s2 = (void *)(param_2 + 0x1a);
  iVar2 = FUN_0008b624(param_1,puVar8);
  if (param_3 == 0) {
    if (iVar2 != 0) {
      *(byte *)(iVar2 + 0x4f) = *(byte *)(iVar2 + 0x4f) & 0xdf;
    }
    FUN_000204c8(2,"IEEE 802.11: Received SA Query Request from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                 *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf));
    FUN_00020888(2,"IEEE 802.11: SA Query Transaction ID",__s2);
    iVar2 = FUN_0008b624(param_1,puVar8);
    if ((iVar2 == 0) || (-1 < *(int *)(iVar2 + 0x20) << 0x1e)) {
      FUN_000204c8(2,
                   "IEEE 802.11: Ignore SA Query Request from unassociated STA %02x:%02x:%02x:%02x:%02x:%02x"
                   ,*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                   *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                   *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf));
      return;
    }
    __ptr = (undefined1 *)FUN_000252ba(0x28);
    if (__ptr != (undefined1 *)0x0) {
      FUN_000204c8(2,"IEEE 802.11: Sending SA Query Response to %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                   *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                   *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf));
      __ptr[1] = 0;
      *__ptr = 0xd0;
      *(undefined4 *)(__ptr + 4) = *puVar8;
      *(undefined2 *)(__ptr + 8) = *(undefined2 *)(param_2 + 0xe);
      *(undefined4 *)(__ptr + 10) = *(undefined4 *)(param_1 + 0x11);
      *(undefined2 *)(__ptr + 0xe) = *(undefined2 *)(param_1 + 0x15);
      *(undefined4 *)(__ptr + 0x10) = *(undefined4 *)(param_1 + 0x11);
      *(undefined2 *)(__ptr + 0x14) = *(undefined2 *)(param_1 + 0x15);
      __ptr[0x18] = 8;
      __ptr[0x19] = 1;
      *(undefined2 *)(__ptr + 0x1a) = *(undefined2 *)(param_2 + 0x1a);
      iVar2 = FUN_000916f2(param_1,__ptr,0x1c,0,0,0,0);
      if (iVar2 < 0) {
        FUN_000204c8(3,"ieee80211_mgmt_sa_query_request: send failed");
      }
      free(__ptr);
      return;
    }
    pcVar4 = "Failed to allocate buffer for SA Query Response frame";
  }
  else {
    if (param_3 != 1) {
      pcVar4 = "IEEE 802.11: Unexpected SA Query Action %d";
      goto LAB_0008f864;
    }
    FUN_000204c8(2,"IEEE 802.11: Received SA Query Response from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                 *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf));
    FUN_00020888(2,"IEEE 802.11: SA Query Transaction ID",__s2);
    if ((iVar2 == 0) || (iVar7 = *(int *)(iVar2 + 0xe0), iVar7 == 0)) {
      pcVar4 = "IEEE 802.11: No matching STA with pending SA Query request found";
    }
    else {
      iVar5 = *(int *)(iVar2 + 0xd8);
      for (; (int)uVar6 < iVar5; uVar6 = uVar6 + 1) {
        iVar3 = memcmp((void *)(iVar7 + uVar6 * 2),__s2,2);
        if (iVar3 == 0) {
          FUN_00020d64(param_1,iVar2 + 8,1,1,"Reply to pending SA Query received");
          FUN_000257a0(0x8b905,param_1,iVar2);
          free(*(void **)(iVar2 + 0xe0));
          *(undefined4 *)(iVar2 + 0xe0) = 0;
          *(undefined4 *)(iVar2 + 0xd8) = 0;
          return;
        }
      }
      pcVar4 = "IEEE 802.11: No matching SA Query transaction identifier found";
    }
  }
  FUN_000204c8(2,pcVar4);
  return;
}
