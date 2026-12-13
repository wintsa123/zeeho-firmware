// 功能：功能未能确认；可见对 func_0x0002c4e0 的调用。
// 名称：cfg80211_wext_siwfrag
// 地址：0x2c534
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_wext_siwfrag(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 unaff_r5;

  piVar3 = *(int **)(param_1 + 0x1cc);
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    func_0x0002c4e0();
  }
  else {
    unaff_r5 = *(undefined4 *)(iVar1 + 100);
    if ((*(char *)((int)param_3 + 5) == '\0') && ((char)param_3[1] != '\0')) {
      if ((int)*param_3 < 0x100) {
        return -0x16;
      }
      *(uint *)(iVar1 + 100) = *param_3 & 0xfffffffe;
    }
    else {
      *(undefined4 *)(iVar1 + 100) = 0xffffffff;
    }
    pcVar2 = *(code **)(*(int *)(iVar1 + -0x140) + 0xc0);
    if (pcVar2 != (code *)0x0) {
      iVar1 = (*pcVar2)(iVar1,4,param_3,pcVar2,param_4);
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_0002c55c;
    }
  }
  iVar1 = -0x5f;
LAB_0002c55c:
  *(undefined4 *)(*piVar3 + 100) = unaff_r5;
  return iVar1;
}
