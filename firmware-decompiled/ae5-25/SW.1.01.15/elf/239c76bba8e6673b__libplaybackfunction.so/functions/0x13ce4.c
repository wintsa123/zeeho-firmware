// 功能：通过过程链接表转发对 playback::FFmpegMetaData::freeCurrentResources 的调用。
// 名称：freeCurrentResources
// 地址：0x13ce4
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

void __thiscall playback::FFmpegMetaData::freeCurrentResources(FFmpegMetaData *this)

{
  freeCurrentResources(this);
  return;
}
