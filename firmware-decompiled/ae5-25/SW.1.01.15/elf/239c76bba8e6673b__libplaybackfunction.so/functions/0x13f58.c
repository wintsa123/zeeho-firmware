// 功能：读取并返回 this 偏移 0x18 处的字段。
// 名称：programNum
// 地址：0x13f58
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::programNum() */

undefined4 __thiscall playback::FFmpegMetaData::programNum(FFmpegMetaData *this)

{
  return *(undefined4 *)(this + 0x18);
}
