// 功能：功能未能确认。
// 名称：bitrate
// 地址：0x13f08
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::bitrate() */

undefined4 __thiscall playback::FFmpegMetaData::bitrate(FFmpegMetaData *this)

{
  if (*(int *)(this + 8) == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(this + 8) + 0x430);
}
