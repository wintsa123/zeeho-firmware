// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：cfg80211_rtw_get_channel
// 地址：0x7f444
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_get_channel(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x7f48a);
    (*pcVar1)();
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x260) + 0x104);
  if ((*(uint *)(iVar3 + 0x18) & 1) == 0) {
    if (-1 < (int)*(uint *)(iVar3 + 0x18)) {
      return 1;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = *(undefined1 *)(iVar3 + 0x574);
  }
  FUN_0007aca8(param_1,param_3,*(undefined1 *)(iVar3 + 0x710),*(undefined1 *)(iVar3 + 0x711),
               *(undefined1 *)(iVar3 + 0x712),uVar2);
  return 0;
}
