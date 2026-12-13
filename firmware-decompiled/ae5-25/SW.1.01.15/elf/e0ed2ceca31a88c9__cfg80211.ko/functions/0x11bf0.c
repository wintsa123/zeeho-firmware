// 功能：功能未能确认；可见循环处理逻辑。
// 名称：ieee80211_get_response_rate
// 地址：0x11bf0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int ieee80211_get_response_rate(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 4);
  if (0 < (int)*(uint *)(param_1 + 0x10)) {
    uVar3 = 0;
    iVar4 = iVar2;
    do {
      uVar1 = uVar3 & 0xff;
      uVar3 = uVar3 + 1;
      if (((param_2 >> uVar1 & 1) != 0) && ((int)(uint)*(ushort *)(iVar4 + 4) <= param_3)) {
        iVar2 = iVar4;
      }
      iVar4 = iVar4 + 0xc;
    } while (uVar3 != *(uint *)(param_1 + 0x10));
  }
  return iVar2;
}
