// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00044718、FUN_000204c8、FUN_000d48c4、FUN_00020888、FUN_000d4b88，使用字符串 "RSN: PMKSA caching - do not send EAPOL-Start"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d4bf8
// 地址：0xd4bf8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d4bf8(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  void *__ptr;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  char *pcVar5;
  undefined4 local_24;
  char local_20;
  char local_1f;
  char local_1e;
  char local_1d;
  char local_1c;
  char local_1b;

  uVar3 = *(uint *)(param_1 + 0x11c);
  if (((((uVar3 & 0xd42) == 0) && (uVar3 != 0x400000)) && (uVar3 != 0x800000)) && (uVar3 != 4)) {
    iVar1 = FUN_00044718(*(undefined4 *)(param_1 + 0x1b0));
    if ((iVar1 != 0) && (param_2 == 1)) {
      if ((*(int *)(param_1 + 0xf4) != 0) && (*(int *)(*(int *)(param_1 + 0xf4) + 0x22c) == 0)) {
        FUN_000204c8(2,"RSN: PMKSA caching - do not send EAPOL-Start");
        return 0xffffffff;
      }
      FUN_000204c8(2,
                   "RSN: Timeout on waiting for the AP to initiate 4-way handshake for PMKSA caching or EAP authentication - try to force it to start EAP authentication"
                  );
    }
    if (*(char *)(param_1 + 0xe1) == '\0' &&
        ((((*(char *)(param_1 + 0xdc) == '\0' && *(char *)(param_1 + 0xdd) == '\0') &&
          *(char *)(param_1 + 0xde) == '\0') && *(char *)(param_1 + 0xdf) == '\0') &&
        *(char *)(param_1 + 0xe0) == '\0')) {
      FUN_000204c8(2,"BSSID not set when trying to send an EAPOL frame");
      pcVar4 = *(code **)(*(int *)(param_1 + 0x1a8) + 8);
      if (((pcVar4 == (code *)0x0) ||
          (iVar1 = (*pcVar4)(*(undefined4 *)(param_1 + 0x128),&local_20), iVar1 != 0)) ||
         (local_1b == '\0' &&
          (local_1c == '\0' &&
          (((local_20 == '\0' && local_1f == '\0') && local_1e == '\0') && local_1d == '\0')))) {
        pcVar5 = (char *)(param_1 + 0x210);
        FUN_000204c8(2,
                     "Using the source address of the last received EAPOL frame %02x:%02x:%02x:%02x:%02x:%02x as the EAPOL destination"
                     ,*(undefined1 *)(param_1 + 0x210),*(undefined1 *)(param_1 + 0x211),
                     *(undefined1 *)(param_1 + 0x212),*(undefined1 *)(param_1 + 0x213),
                     *(undefined1 *)(param_1 + 0x214),*(undefined1 *)(param_1 + 0x215));
      }
      else {
        pcVar5 = &local_20;
        FUN_000204c8(2,
                     "Using current BSSID %02x:%02x:%02x:%02x:%02x:%02x from the driver as the EAPOL destination"
                     ,local_20,local_1f,local_1e,local_1d,local_1c,local_1b);
      }
    }
    else {
      pcVar5 = (char *)(param_1 + 0xdc);
    }
    __ptr = (void *)FUN_000d48c4(param_1 + 0xcc,param_2 & 0xff,param_3,param_4 & 0xffff,&local_24,0)
    ;
    if (__ptr != (void *)0x0) {
      FUN_000204c8(2,"TX EAPOL: dst=%02x:%02x:%02x:%02x:%02x:%02x",*pcVar5,pcVar5[1],pcVar5[2],
                   pcVar5[3],pcVar5[4],pcVar5[5]);
      FUN_00020888(1,"TX EAPOL",__ptr,local_24);
      uVar2 = FUN_000d4b88(param_1,pcVar5,0x888e,__ptr,local_24);
      free(__ptr);
      return uVar2;
    }
  }
  else {
    FUN_000204c8(2,"WPA: drop TX EAPOL in non-IEEE 802.1X mode (type=%d len=%lu)",param_2,param_4);
  }
  return 0xffffffff;
}
