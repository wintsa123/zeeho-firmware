// 功能：功能未能确认；可见对 wpa_ctrl_get_fd、eloop_unregister_read_sock 的调用。
// 名称：FUN_00015f00
// 地址：0x15f00
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void FUN_00015f00(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      if (*(int *)(param_1 + 0x28) != 0) {
        wpa_ctrl_get_fd(*(undefined4 *)(param_1 + 0xc));
        eloop_unregister_read_sock();
        iVar1 = *(int *)(param_1 + 0xc);
      }
      wpa_ctrl_detach(iVar1);
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    wpa_ctrl_close(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      wpa_ctrl_close();
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return;
}
