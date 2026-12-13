// 功能：功能未能确认；可见对 dump_sdio_card_info 的调用。
// 名称：proc_get_sdio_card_info
// 地址：0x885b2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_sdio_card_info(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  dump_sdio_card_info(param_1,*(undefined4 *)(iVar1 + 0x14),param_3,iVar1,param_4);
  return 0;
}
