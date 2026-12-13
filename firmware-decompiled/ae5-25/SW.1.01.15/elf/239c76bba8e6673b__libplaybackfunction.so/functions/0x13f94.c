// 功能：功能未能确认。
// 名称：subtitleTrackNum
// 地址：0x13f94
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::subtitleTrackNum(int) */

undefined4 __thiscall playback::FFmpegMetaData::subtitleTrackNum(FFmpegMetaData *this,int param_1)

{
  if ((*(int *)(this + 0x1c) == 0) || (*(int *)(this + 0x18) <= (param_1 & ~(param_1 >> 0x1f)))) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(*(int *)(this + 0x1c) + param_1 * 4) + 0xc);
}
