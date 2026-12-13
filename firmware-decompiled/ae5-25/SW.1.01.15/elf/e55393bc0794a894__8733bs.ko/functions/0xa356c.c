// 功能：功能未能确认。
// 名称：phy_get_txpwr_tpc
// 地址：0xa356c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phy_get_txpwr_tpc(int param_1,int param_2)

{
  char cVar1;

  if (*(char *)(*(int *)(param_1 + 0x14) + 0xabb) == '\x01') {
    cVar1 = (char)(((uint)((ulonglong)
                           ((longlong)
                            (int)((uint)*(ushort *)(*(int *)(param_1 + 0x14) + 0xabc) *
                                 (uint)*(byte *)(param_2 + 0x18)) * 0x51eb851f) >> 0x20) & 0x1fffff)
                  >> 5);
  }
  else {
    cVar1 = '\0';
  }
  return (int)-cVar1;
}
