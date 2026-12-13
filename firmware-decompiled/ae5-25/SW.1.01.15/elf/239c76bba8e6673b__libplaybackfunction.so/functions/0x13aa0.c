// 功能：通过过程链接表转发对 playback::FFmpegMetaData::analyseStream 的调用。
// 名称：analyseStream
// 地址：0x13aa0
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

void __thiscall
playback::FFmpegMetaData::analyseStream
          (FFmpegMetaData *this,ProgramStreamTable *param_1,AVStream *param_2)

{
  analyseStream(this,param_1,param_2);
  return;
}
