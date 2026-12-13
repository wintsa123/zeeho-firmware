// 功能：FFmpegMetaData：判断是否为 Seekable。
// 名称：isSeekable
// 地址：0x13f44
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::isSeekable() */

bool __thiscall playback::FFmpegMetaData::isSeekable(FFmpegMetaData *this)

{
  bool bVar1;

  bVar1 = false;
  if (*(int *)(this + 8) != 0) {
    bVar1 = *(int *)(*(int *)(*(int *)(this + 8) + 0x10) + 0x58) == 1;
  }
  return bVar1;
}
