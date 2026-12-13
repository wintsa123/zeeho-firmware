// 功能：功能未能确认；可见将 param_4 写入 iVar1 偏移 0xf1 处的操作。
// 名称：rtw_mi_update_union_chan_inf
// 地址：0x3c4be
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_update_union_chan_inf(int param_1,int param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  if (param_2 == 0) {
    *(undefined1 *)(iVar1 + 0xf3) = *(undefined1 *)(iVar1 + 0xf0);
    *(undefined1 *)(iVar1 + 0xf4) = *(undefined1 *)(iVar1 + 0xf1);
    *(undefined1 *)(iVar1 + 0xf5) = *(undefined1 *)(iVar1 + 0xf2);
  }
  *(char *)(iVar1 + 0xf0) = (char)param_2;
  *(undefined1 *)(iVar1 + 0xf1) = param_4;
  *(undefined1 *)(iVar1 + 0xf2) = param_3;
  return;
}
