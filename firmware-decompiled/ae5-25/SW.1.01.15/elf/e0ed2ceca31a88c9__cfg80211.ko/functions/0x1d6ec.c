// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：nl80211_set_mac_acl
// 地址：0x1d6ec
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint nl80211_set_mac_acl(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;

  piVar7 = *(int **)(param_2 + 0x18);
  iVar6 = *(int *)(param_2 + 0x1c);
  iVar3 = *(int *)(iVar6 + 0x1cc);
  iVar4 = *(int *)(iVar3 + 4);
  if (iVar4 == 3 || iVar4 == 9) {
    if (*(int *)(iVar3 + 0xb8) == 0) {
      uVar2 = 0xffffffea;
    }
    else {
      piVar8 = piVar7 + 0x50;
      uVar1 = FUN_0001d614(piVar8);
      uVar2 = uVar1;
      if (uVar1 < 0xfffff001) {
        pcVar5 = *(code **)(*piVar7 + 0x140);
        uVar2 = (*pcVar5)(piVar8,iVar6,uVar1,pcVar5,param_4);
        kfree(uVar1);
      }
    }
  }
  else {
    uVar2 = 0xffffffa1;
  }
  return uVar2;
}
