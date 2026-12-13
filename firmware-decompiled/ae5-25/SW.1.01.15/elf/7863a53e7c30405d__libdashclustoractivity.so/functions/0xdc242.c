// 功能：功能未能确认；可见对 MCUCOMModule::mcucom_get_power_on_passwd、MCUCOMModule::mcucom_tx_power_on_passwd 的调用。
// 名称：SetStop2Mcu
// 地址：0xdc242
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::SetStop2Mcu() */

void PasswordUL::SetStop2Mcu(void)

{
  int in_r0;
  undefined2 in_r1;

  if (*(int *)(in_r0 + 0x200) == 0) {
    return;
  }
  MCUCOMModule::mcucom_get_power_on_passwd();
  *(undefined2 *)(in_r0 + 0x1f0) = in_r1;
  *(int *)(in_r0 + 0x1ec) = in_r0;
  *(byte *)(in_r0 + 0x1f0) = *(byte *)(in_r0 + 0x1f0) | 8;
  MCUCOMModule::mcucom_tx_power_on_passwd
            (*(undefined4 *)(in_r0 + 0x200),*(undefined4 *)(in_r0 + 0x1ec),
             *(undefined4 *)(in_r0 + 0x1f0));
  return;
}
