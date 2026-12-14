// 功能：实现 bitrate：处理相关业务逻辑；调用 playback::FFmpegMetaData::bitrate，根据条件分支处理，读写参数对象字段，返回处理结果。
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
