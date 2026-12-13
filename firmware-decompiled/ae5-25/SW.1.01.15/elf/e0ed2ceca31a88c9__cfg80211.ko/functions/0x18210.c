// 功能：功能未能确认；通过 *piVar2 + 0x150 处的函数指针间接调用。
// 名称：nl80211_crit_protocol_stop
// 地址：0x18210
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_crit_protocol_stop(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_2 + 0x18);
  if (*(int *)(*piVar2 + 0x150) == 0) {
    return 0xffffffa1;
  }
  if (piVar2[0x44] == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  piVar2[0x44] = 0;
  (**(code **)(*piVar2 + 0x150))(piVar2 + 0x50,uVar1);
  return 0;
}
