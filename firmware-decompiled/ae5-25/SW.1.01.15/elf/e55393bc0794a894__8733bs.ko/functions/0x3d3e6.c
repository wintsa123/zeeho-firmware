// 功能：功能未能确认。
// 名称：rtw_get_iface_by_hwport
// 地址：0x3d3e6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_get_iface_by_hwport(int param_1,uint param_2)

{
  int iVar1;

  if (*(char *)(*(int *)(param_1 + 0x14) + 0xfc) == '\0') {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0xf8);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(byte *)(iVar1 + 0x4773) != param_2) {
    iVar1 = 0;
  }
  return iVar1;
}
