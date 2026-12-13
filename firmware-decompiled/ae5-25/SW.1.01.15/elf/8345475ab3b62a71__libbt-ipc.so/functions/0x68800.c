// 功能：功能未能确认；可见对 libMessageCancel、hci_extended_sco_link_supported 的调用。
// 名称：hfp_init_link_settings
// 地址：0x68800
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_init_link_settings(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  libMessageCancel(&LAB_00067ca8_1,param_1,param_3,param_4,param_4);
  *(undefined4 *)(param_1 + 0x28) = 1;
  if (*(char *)(param_1 + 0x39) == '\0') {
    *(undefined1 *)(param_1 + 0x39) = 1;
  }
  iVar1 = hci_extended_sco_link_supported();
  if ((iVar1 != 0) &&
     (iVar1 = hci_remote_esco_supported(*(undefined2 *)(param_1 + 0x1a)), iVar1 != 0)) {
    if (*(char *)(param_1 + 0x39) != '\x01') {
      if (*(char *)(param_1 + 0x39) == '\x02') {
        *(undefined4 *)(param_1 + 0x28) = 7;
      }
      return;
    }
    *(undefined4 *)(param_1 + 0x28) = 4;
    if (*(int *)(param_1 + 0x14) << 0x16 < 0) {
      if (param_2 << 0x14 < 0) {
        *(undefined4 *)(param_1 + 0x28) = 5;
      }
      return;
    }
  }
  return;
}
