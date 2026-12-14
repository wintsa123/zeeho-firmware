// 功能：直接重新下载电话本并固定条数上限 500：发送 AT+PBDOWN=<0/1>,500 并返回失败标志。
// 名称：BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly
// 地址：0x36f7c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly(undefined4 param_1,int param_2)

{
  uint uVar1;

  bw_debug("[IF]\t","%s,%u","BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly",param_2);
  uVar1 = send_at_cmd("%s=%u,500","AT+PBDOWN",param_2 != 1);
  return uVar1 >> 0x1f;
}
