// 功能：功能未能确认；可见对 lib_pbap_pull_phonebook_first、bw_debug 的调用。
// 名称：pbapc_pull_first_packet
// 地址：0x4eff4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void pbapc_pull_first_packet(void)

{
  undefined4 uVar1;

  if (DAT_001393d8 == 4) {
    uVar1 = lib_pbap_pull_phonebook_first(DAT_001393f0,DAT_001393f4,DAT_001393fc);
    bw_debug(0,"PB_GET_BOOK_FIRST,ret:%d,%d,%d,%d",uVar1,DAT_001393f0,DAT_001393f4,DAT_001393fc);
    return;
  }
  return;
}
