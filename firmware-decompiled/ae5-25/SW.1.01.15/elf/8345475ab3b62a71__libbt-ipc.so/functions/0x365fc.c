// 功能：功能未能确认；可见对 pbapc_is_phonebook_downloading、bw_debug 的调用。
// 名称：BTPhoneMgr_isPhonebookDownloading
// 地址：0x365fc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTPhoneMgr_isPhonebookDownloading(undefined4 param_1)

{
  int iVar1;

  iVar1 = pbapc_is_phonebook_downloading();
  *(bool *)param_1 = iVar1 != 0;
  bw_debug("[IF]\t","%s,%d","BTPhoneMgr_isPhonebookDownloading");
  return 0;
}
