// 功能：功能未能确认。
// 名称：videoTrackNum
// 地址：0x13f78
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::videoTrackNum(int) */

undefined4 __thiscall playback::FFmpegMetaData::videoTrackNum(FFmpegMetaData *this,int param_1)

{
  if ((*(int *)(this + 0x1c) == 0) || (*(int *)(this + 0x18) <= (param_1 & ~(param_1 >> 0x1f)))) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(*(int *)(this + 0x1c) + param_1 * 4) + 8);
}
