// 功能：通过过程链接表转发对 playback::FFmpegMetaData::decodeThumbnail 的调用。
// 名称：decodeThumbnail
// 地址：0x13c20
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

void __thiscall
playback::FFmpegMetaData::decodeThumbnail(FFmpegMetaData *this,AVPacket *param_1,AVFrame *param_2)

{
  decodeThumbnail(this,param_1,param_2);
  return;
}
