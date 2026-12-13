// 功能：功能未能确认；可见对 get_host_control_instance 的调用。
// 名称：HAL_HUART_Init
// 地址：0x30eac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void HAL_HUART_Init(void)

{
  theHAL._8_4_ = get_host_control_instance();
  if (theHAL._8_4_ == 0) {
    return;
  }
  (**(code **)(theHAL._8_4_ + 4))();
                    /* WARNING: Could not recover jumptable at 0x00030ecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(theHAL._8_4_ + 8))(0);
  return;
}
