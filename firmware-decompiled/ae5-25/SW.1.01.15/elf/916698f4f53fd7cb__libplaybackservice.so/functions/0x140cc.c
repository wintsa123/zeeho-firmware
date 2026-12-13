// 功能：析构 ServerMetaData 对象。
// 名称：~ServerMetaData
// 地址：0x140cc
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to ServerMetaData::~ServerMetaData() */

ServerMetaData * __thiscall ServerMetaData::~ServerMetaData(ServerMetaData *this)

{
  *(undefined ***)(this + -8) = &PTR__ServerMetaData_00026ca4;
  *(undefined ***)this = &PTR_setUrl_00026cc0;
  playback::FFmpegMetaData::~FFmpegMetaData((FFmpegMetaData *)this);
  operator_delete(this + -8,0xa0);
  return this + -8;
}
