// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000de5dc、FUN_000dc892、memcpy、strerror、FUN_000204c8，使用字符串 "nl80211: Scan result fetch failed: ret=%d (%s…"，并访问全局量 LAB_000da2e8_1，根据条件分支处理。
// 名称：FUN_000e1924
// 地址：0xe1924
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000e1924(undefined4 param_1,void *param_2)

{
  undefined4 uVar1;
  uint __n;
  char *pcVar2;
  int iVar3;
  undefined4 local_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;

  iVar3 = 10;
  do {
    uVar1 = FUN_000de5dc(param_1,0x300,0x20);
    uStack_4c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_50 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_54 = param_1;
    uStack_3c = uStack_4c;
    uStack_34 = uStack_4c;
    uStack_2c = uStack_4c;
    uStack_24 = uStack_4c;
    __n = FUN_000dc892(param_1,uVar1,&LAB_000da2e8_1,&local_54,0,0);
    if (__n != 0xfffffff5) {
      if (__n == 0) {
        __n = uStack_24 >> 0x10 & 0xff;
        memcpy(param_2,(void *)((int)&uStack_44 + 2),__n);
      }
      else {
LAB_000e1986:
        pcVar2 = strerror(-__n);
        FUN_000204c8(2,"nl80211: Scan result fetch failed: ret=%d (%s)",__n,pcVar2);
      }
      return __n;
    }
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      FUN_000204c8(3,"nl80211: Failed to receive consistent scan result dump for get_assoc_ssid");
      goto LAB_000e1986;
    }
    FUN_000204c8(2,
                 "nl80211: Failed to receive consistent scan result dump for get_assoc_ssid - try again"
                );
  } while( true );
}
