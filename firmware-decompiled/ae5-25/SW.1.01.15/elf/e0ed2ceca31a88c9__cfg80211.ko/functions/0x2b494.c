// 功能：实现 cfg80211_wext_giwretry：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1cc、0x1010、0x1030，返回处理结果。
// 名称：cfg80211_wext_giwretry
// 地址：0x2b494
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_wext_giwretry(int param_1,undefined4 param_2,uint *param_3)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;

  uVar1 = *(ushort *)((int)param_3 + 6);
  uVar3 = (uint)uVar1;
  piVar2 = *(int **)(param_1 + 0x1cc);
  *(undefined1 *)((int)param_3 + 5) = 0;
  if ((uVar3 == 0) || ((int)(uVar3 << 0x1b) < 0)) {
    *(ushort *)((int)param_3 + 6) = uVar1 | 0x1010;
    *param_3 = (uint)*(byte *)(*piVar2 + 0x60);
    if (*(char *)(*piVar2 + 0x61) == *(char *)(*piVar2 + 0x60)) {
      *(ushort *)((int)param_3 + 6) = uVar1 | 0x1030;
    }
  }
  else if ((int)(uVar3 << 0x1a) < 0) {
    *(undefined2 *)((int)param_3 + 6) = 0x1020;
    *param_3 = (uint)*(byte *)(*piVar2 + 0x61);
    return 0;
  }
  return 0;
}
