// 功能：实现 __ieee80211_get_channel：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：__ieee80211_get_channel
// 地址：0x11c20
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int __ieee80211_get_channel(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar2 = (int *)(param_1 + 0xc4);
  do {
    piVar4 = piVar2 + 1;
    piVar2 = (int *)*piVar2;
    if ((piVar2 != (int *)0x0) && (0 < piVar2[3])) {
      iVar1 = 0;
      iVar3 = *piVar2;
      do {
        iVar1 = iVar1 + 1;
        if (*(ushort *)(iVar3 + 4) == param_2) {
          return iVar3;
        }
        iVar3 = iVar3 + 0x34;
      } while (iVar1 != piVar2[3]);
    }
    piVar2 = piVar4;
  } while (piVar4 != (int *)(param_1 + 0xd0));
  return 0;
}
