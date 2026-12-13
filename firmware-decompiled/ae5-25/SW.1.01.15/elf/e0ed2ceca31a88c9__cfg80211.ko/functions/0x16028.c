// 功能：功能未能确认；可见对 func_0x00015ecc、warn_slowpath_null 的调用。
// 名称：cfg80211_unlink_bss
// 地址：0x16028
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_unlink_bss(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_88 [128];

  if (param_1 == 0) {
    func_0x00015ecc();
    return;
  }
  if (param_2 == 0) {
    warn_slowpath_null("net/wireless/scan.c",0x4ea);
    return;
  }
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (((int *)(param_2 + -0x48) != *(int **)(param_2 + -0x48)) &&
     (iVar1 = FUN_00015db8(param_1 + -0x140), iVar1 != 0)) {
    *(int *)(param_1 + -0xbc) = *(int *)(param_1 + -0xbc) + 1;
  }
  __local_bh_enable_ip(0x1605e,0x200);
  return;
}
