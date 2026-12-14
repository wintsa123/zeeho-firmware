// 功能：关闭 WAV 读取文件描述符。
// 名称：wav_reader_close
// 地址：0x55378
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 wav_reader_close(void)

{
  close(DAT_00159b1c);
  return 0;
}
