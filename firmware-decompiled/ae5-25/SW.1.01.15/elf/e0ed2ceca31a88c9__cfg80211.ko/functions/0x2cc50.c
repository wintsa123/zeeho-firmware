// 功能：实现 cfg80211_mgd_wext_giwessid：处理相关业务逻辑；调用 warn_slowpath_null、mutex_lock、memcpy、ieee80211_bss_get_ie、mutex_unlock，使用字符串 "net/wireless/wext-sme.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_mgd_wext_giwessid
// 地址：0x2cc50
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_mgd_wext_giwessid(int param_1,undefined4 param_2,int param_3,void *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x1cc);
  if (*(int *)(iVar5 + 4) != 2) {
    warn_slowpath_null("net/wireless/wext-sme.c",0xe6);
    return 0xffffffea;
  }
  uVar4 = 0;
  *(undefined2 *)(param_3 + 6) = 0;
  mutex_lock(iVar5 + 0x20);
  if (*(int *)(iVar5 + 0x8c) == 0) {
    uVar4 = 0;
    if ((*(int *)(iVar5 + 0x148) != 0) && (uVar4 = 0, *(int *)(iVar5 + 0x14c) != 0)) {
      *(undefined2 *)(param_3 + 6) = 1;
      uVar3 = *(uint *)(iVar5 + 0x14c);
      *(short *)(param_3 + 4) = (short)uVar3;
      memcpy(param_4,*(void **)(iVar5 + 0x148),uVar3 & 0xffff);
      uVar4 = 0;
    }
  }
  else {
    iVar2 = ieee80211_bss_get_ie(*(int *)(iVar5 + 0x8c) + 0x48,0);
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      *(undefined2 *)(param_3 + 6) = 1;
      bVar1 = *(byte *)(iVar2 + 1);
      *(ushort *)(param_3 + 4) = (ushort)bVar1;
      if (bVar1 < 0x21) {
        memcpy(param_4,(void *)(iVar2 + 2),(uint)bVar1);
      }
      else {
        uVar4 = 0xffffffea;
      }
    }
  }
  mutex_unlock(iVar5 + 0x20);
  return uVar4;
}
