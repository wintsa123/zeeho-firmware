// 功能：向 WAV 写入16位小端 PCM 采样数据并累计样本计数。
// 名称：wav_writer_write_le_int16
// 地址：0x552c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 wav_writer_write_le_int16(size_t param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return 1;
  }
  fwrite(param_2,param_1,2,DAT_00159b08);
  DAT_00159b0c = DAT_00159b0c + param_1;
  DAT_00159b18 = DAT_00159b18 + 1;
  return 0;
}
