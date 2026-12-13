// 功能：功能未能确认；可见对 nlmsg_hdr、nlmsg_data 的调用。
// 名称：FUN_0004946c
// 地址：0x4946c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004946c(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  void *__src;
  size_t __n;
  void *__dest;

  nlmsg_hdr();
  uVar1 = nlmsg_data();
  if (param_2 != (int *)0x0) {
    uVar2 = genlmsg_attrlen(uVar1,0);
    if ((uint)(*param_2 - param_2[1]) < uVar2) {
      FUN_000337a0(3,"nl80211: insufficient buffer space for reply");
    }
    else {
      __src = (void *)genlmsg_attrdata(uVar1,0);
      __n = genlmsg_attrlen(uVar1,0);
      if (__src != (void *)0x0) {
        __dest = (void *)FUN_00033de6(param_2,__n);
        memcpy(__dest,__src,__n);
      }
    }
  }
  return 1;
}
