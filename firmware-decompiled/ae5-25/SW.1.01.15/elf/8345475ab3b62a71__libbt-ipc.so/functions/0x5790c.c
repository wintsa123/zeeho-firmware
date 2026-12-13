// 功能：功能未能确认；可见对 get_bt_nvm_database、hci_reserve_packet_buffer 的调用。
// 名称：hci_send_bccmd_packet
// 地址：0x5790c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
hci_send_bccmd_packet(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = get_bt_nvm_database();
  if (-1 < (int)((uint)*(ushort *)(iVar1 + 200) << 0x1f)) {
    return 0xffffffff;
  }
  hci_reserve_packet_buffer();
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  (**(code **)(*DAT_00159b68 + 0x14))((int)DAT_00159b68 + 0x81,uVar2,param_2,param_3,param_4);
                    /* WARNING: Could not recover jumptable at 0x00057960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(DAT_00159b68[1] + 0x18))
                    (1,(int)DAT_00159b68 + 0x81,*(byte *)((int)DAT_00159b68 + 0x83) + 3);
  return uVar2;
}
