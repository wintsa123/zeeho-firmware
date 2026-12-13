// 功能：将调用转交给 wav_writer_write_le_int16，不传入参数。
// 名称：wav_writer_write_int16
// 地址：0x552f4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void wav_writer_write_int16(void)

{
  wav_writer_write_le_int16();
  return;
}
