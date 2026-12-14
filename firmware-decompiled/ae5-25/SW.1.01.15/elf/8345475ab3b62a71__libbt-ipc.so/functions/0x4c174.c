// 功能：切换 BLE 外设状态：更新 profile 状态与传输模式并启用/停用 FIFO 事件。
// 名称：le_peripheral_set_state
// 地址：0x4c174
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void le_peripheral_set_state(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = app_is_profile_enabled(2);
  uVar1 = thePeripheral._8_4_;
  if (iVar2 != 0) {
    if (param_1 != thePeripheral._8_4_) {
      if (param_1 == 1) {
        app_set_transport_mode(0);
        if (uVar1 == 0) {
          puVar3 = (undefined4 *)get_fifo_instance();
          (*(code *)*puVar3)(0x12,&DAT_00127150);
          puVar3 = (undefined4 *)get_fifo_instance();
          (*(code *)*puVar3)(0x11,&DAT_00127950,0x800);
          puVar3 = (undefined4 *)get_fifo_instance();
          (*(code *)*puVar3)(0x16,&DAT_00127150,0x800);
          puVar3 = (undefined4 *)get_fifo_instance();
          (*(code *)*puVar3)(0x15,&DAT_00127950,0x800);
        }
        thePeripheral._24_2_ = 0x17;
        theAPP._12_2_ = theAPP._12_2_ & 0xfffd;
      }
      else if (param_1 == 3) {
        theAPP._12_2_ = theAPP._12_2_ | 2;
      }
      thePeripheral._8_4_ = param_1;
      app_update_profile_state(2,(uint)(byte)(char)uVar1,param_1 & 0xff,0,0x12815d);
    }
  }
  return;
}
