// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x1c 处的操作。
// 名称：nl80211_del_interface
// 地址：0x17be8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_del_interface(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)(param_2 + 0x18);
  if (*(code **)(*piVar1 + 0x10) == (code *)0x0) {
    return 0xffffffa1;
  }
  if (*(int *)(*(int *)(param_2 + 0x1c) + 0x10) == 0) {
    *(undefined4 *)(param_2 + 0x1c) = 0;
    uVar2 = (**(code **)(*piVar1 + 0x10))(piVar1 + 0x50);
    return uVar2;
  }
  uVar2 = (**(code **)(*piVar1 + 0x10))(piVar1 + 0x50);
  return uVar2;
}
