// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：jpeg_write_m_byte
// 地址：0x12dc8
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_write_m_byte(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00012dce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x15c) + 0x18))();
  return;
}
