// 功能：功能未能确认；可见对 warn_slowpath_null、mutex_lock 的调用。
// 名称：cfg80211_ibss_wext_giwessid
// 地址：0x28e60
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_ibss_wext_giwessid(int param_1,undefined4 param_2,int param_3,void *param_4)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1cc);
  if (*(int *)(iVar2 + 4) != 1) {
    warn_slowpath_null("net/wireless/ibss.c",0x1bb);
    return 0xffffffea;
  }
  *(undefined2 *)(param_3 + 6) = 0;
  mutex_lock(iVar2 + 0x20);
  if (*(char *)(iVar2 + 0x56) == '\0') {
    if ((*(int *)(iVar2 + 0xd0) != 0) && (*(char *)(iVar2 + 0xec) != '\0')) {
      *(undefined2 *)(param_3 + 6) = 1;
      bVar1 = *(byte *)(iVar2 + 0xec);
      *(ushort *)(param_3 + 4) = (ushort)bVar1;
      memcpy(param_4,*(void **)(iVar2 + 0xd0),(uint)bVar1);
    }
  }
  else {
    *(undefined2 *)(param_3 + 6) = 1;
    bVar1 = *(byte *)(iVar2 + 0x56);
    *(ushort *)(param_3 + 4) = (ushort)bVar1;
    memcpy(param_4,(void *)(iVar2 + 0x36),(uint)bVar1);
  }
  mutex_unlock(iVar2 + 0x20);
  return 0;
}
