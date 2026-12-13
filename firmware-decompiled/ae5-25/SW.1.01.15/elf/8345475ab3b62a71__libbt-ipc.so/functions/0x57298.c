// 功能：功能未能确认。
// 名称：hci_local_ssp_activated
// 地址：0x57298
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

byte hci_local_ssp_activated(void)

{
  byte bVar1;

  bVar1 = *(byte *)(DAT_00159b68 + 0x12) & 8;
  if ((*(byte *)(DAT_00159b68 + 0x12) & 8) != 0) {
    bVar1 = *(byte *)(DAT_00159b68 + 0x58) & 1;
  }
  return bVar1;
}
