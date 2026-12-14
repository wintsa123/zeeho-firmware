// 功能：CSR 芯片测试模式控制：在 HCI 命令可发送时按模式号发送对应 BCCMD 测试/复位命令，0x40 启动、0x41 停止 DSP 管理器。
// 名称：csr_btchipset_test_mode
// 地址：0x785fc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 csr_btchipset_test_mode(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;

  iVar1 = hci_can_send_command_packet_now();
  if (iVar1 != 0) {
    if (param_1 < 0x1e) {
      switch(param_1) {
      case 1:
      case 4:
        local_18 = (undefined2)param_1;
        local_16 = 0x989;
        local_14 = 0xff32;
        hci_send_bccmd_packet(1,0x5004,&local_18,4);
        break;
      default:
        goto switchD_00078616_caseD_2;
      case 5:
        hci_send_bccmd_packet(1,0x401f,0);
        break;
      case 6:
        hci_send_bccmd_packet(1,0x4016,0);
        break;
      case 0x1d:
        local_16 = (undefined2)param_2;
        local_18 = 0x1d;
        hci_send_bccmd_packet(1,0x5004,&local_18,4);
      }
      DAT_00179c04 = (char)param_1;
      return 0;
    }
    if (param_1 == 0x40) {
      csr8x11_dsp_manager_start(3,0,0,param_2,0);
      return 0;
    }
    if (param_1 == 0x41) {
      csr8x11_dsp_manager_stop();
      return 0;
    }
  }
switchD_00078616_caseD_2:
  return 0x51;
}
