// 功能：功能未能确认；可见返回表达式 iVar1 + 0x4658。
// 名称：rtw_net_get_stats
// 地址：0x682d4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_net_get_stats(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x480);
  *(undefined4 *)(iVar1 + 0x465c) = *(undefined4 *)(iVar1 + 0x10a8);
  *(undefined4 *)(iVar1 + 0x4658) = *(undefined4 *)(iVar1 + 0x1210);
  *(undefined4 *)(iVar1 + 0x4674) = *(undefined4 *)(iVar1 + 0x10b0);
  *(undefined4 *)(iVar1 + 0x4670) = *(undefined4 *)(iVar1 + 0x1218);
  *(undefined4 *)(iVar1 + 0x4664) = *(undefined4 *)(iVar1 + 0x10a0);
  *(undefined4 *)(iVar1 + 0x4660) = *(undefined4 *)(iVar1 + 0x1208);
  return iVar1 + 0x4658;
}
