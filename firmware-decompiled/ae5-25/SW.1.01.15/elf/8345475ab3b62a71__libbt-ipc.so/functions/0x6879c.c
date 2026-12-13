// 功能：功能未能确认；可见对 hci_get_sco_voice_setting、hci_send_cmd 的调用。
// 名称：hfp_setup_synchronous_connection
// 地址：0x6879c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_setup_synchronous_connection(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x28);
  DAT_00162e18 = param_1;
  uVar1 = hci_get_sco_voice_setting();
  iVar2 = iVar2 * 6;
  if (*(char *)(param_1 + 0x39) == '\x02') {
    uVar1 = 0x43;
  }
  hci_send_cmd(&hci_setup_synchronous_connection,*(undefined2 *)(param_1 + 0x1a),8000,8000,
               *(undefined2 *)(&DAT_000a0428 + iVar2),uVar1,(&DAT_000a042a)[iVar2],
               *(undefined2 *)(&DAT_000a042c + iVar2));
  return;
}
