// 功能：获取 host control 实例并调用其虚表初始化/启动回调完成 HUART 初始化。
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
