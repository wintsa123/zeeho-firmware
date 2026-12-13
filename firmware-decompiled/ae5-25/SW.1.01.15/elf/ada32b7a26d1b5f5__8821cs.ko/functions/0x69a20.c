// 功能：功能未能确认；可见返回表达式 iVar1 + 0x46c0。
// 名称：rtw_net_get_stats
// 地址：0x69a20
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_net_get_stats(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x480);
  *(undefined4 *)(iVar1 + 0x46c4) = *(undefined4 *)(iVar1 + 0x1108);
  *(undefined4 *)(iVar1 + 0x46c0) = *(undefined4 *)(iVar1 + 0x1268);
  *(undefined4 *)(iVar1 + 0x46dc) = *(undefined4 *)(iVar1 + 0x1110);
  *(undefined4 *)(iVar1 + 0x46d8) = *(undefined4 *)(iVar1 + 0x1270);
  *(undefined4 *)(iVar1 + 0x46cc) = *(undefined4 *)(iVar1 + 0x1100);
  *(undefined4 *)(iVar1 + 0x46c8) = *(undefined4 *)(iVar1 + 0x1260);
  return iVar1 + 0x46c0;
}
