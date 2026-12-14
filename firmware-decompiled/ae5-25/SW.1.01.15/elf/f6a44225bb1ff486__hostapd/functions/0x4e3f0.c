// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0004b368、FUN_0004971e、memcpy、strerror、FUN_000337a0，使用字符串 "nl80211: Scan result fetch failed: ret=%d (%s…"，并访问全局量 LAB_0004729c_1，根据条件分支处理。
// 名称：FUN_0004e3f0
// 地址：0x4e3f0
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_0004e3f0(undefined4 param_1,void *param_2)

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
    uVar1 = FUN_0004b368(param_1,0x300,0x20);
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
    __n = FUN_0004971e(param_1,uVar1,&LAB_0004729c_1,&local_54,0,0);
    if (__n != 0xfffffff5) {
      if (__n == 0) {
        __n = uStack_24 >> 0x10 & 0xff;
        memcpy(param_2,(void *)((int)&uStack_44 + 2),__n);
      }
      else {
LAB_0004e452:
        pcVar2 = strerror(-__n);
        FUN_000337a0(2,"nl80211: Scan result fetch failed: ret=%d (%s)",__n,pcVar2);
      }
      return __n;
    }
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      FUN_000337a0(3,"nl80211: Failed to receive consistent scan result dump for get_assoc_ssid");
      goto LAB_0004e452;
    }
    FUN_000337a0(2,
                 "nl80211: Failed to receive consistent scan result dump for get_assoc_ssid - try again"
                );
  } while( true );
}
