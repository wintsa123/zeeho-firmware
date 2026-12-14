// 功能：请求电话本大小：重置计数并调用 lib_pbap_pull_phonebook_size，成功后延时0x46消息。
// 名称：pbapc_get_phonebook_size
// 地址：0x4f070
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void pbapc_get_phonebook_size(void)

{
  int iVar1;

  DAT_00139404 = 0xffffffff;
  if (2 < DAT_001393d8) {
    iVar1 = lib_pbap_pull_phonebook_size(DAT_001393f0,DAT_001393f4);
    bw_debug(0,"PB_GET_BOOK_SIZE,ret:%d,%d,%d",iVar1,DAT_001393f0,DAT_001393f4);
    if (iVar1 == 0) {
      MessageSendLater(0x46,0,500);
      return;
    }
  }
  return;
}
