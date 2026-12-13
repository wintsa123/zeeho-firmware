// 功能：构造 FFmpegMetaData 对象。
// 名称：FFmpegMetaData
// 地址：0x15234
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::FFmpegMetaData() */

FFmpegMetaData * __thiscall playback::FFmpegMetaData::FFmpegMetaData(FFmpegMetaData *this)

{
  char *__nptr;
  long lVar1;

  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined ***)this = &PTR_setUrl_00029de0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x2c) = 0x200;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x24] = (FFmpegMetaData)0x0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  memset(this + 0x38,0,0x58);
  av_register_all();
  __nptr = getenv("PSSERVER_AVMALLOC_MAX");
  if ((__nptr == (char *)0x0) || (lVar1 = strtol(__nptr,(char **)0x0,10), lVar1 < 1)) {
    return this;
  }
  av_max_alloc();
  return this;
}
