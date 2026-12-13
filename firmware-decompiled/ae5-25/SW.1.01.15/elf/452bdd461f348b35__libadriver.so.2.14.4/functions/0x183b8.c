// 功能：通过过程链接表转发对 AudioFile_Write 的调用。
// 名称：AudioFile_Write
// 地址：0x183b8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

void AudioFile_Write(void *param_1,uchar *param_2,uint param_3)

{
  AudioFile_Write(param_1,param_2,param_3);
  return;
}
