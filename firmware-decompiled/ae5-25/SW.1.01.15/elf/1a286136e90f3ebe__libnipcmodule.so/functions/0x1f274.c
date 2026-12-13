// 功能：析构 Api_VeData 对象。
// 名称：~Api_VeData
// 地址：0x1f274
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::~Api_VeData() */

Api_VeData * __thiscall Api_VeData::~Api_VeData(Api_VeData *this)

{
  *(undefined ***)this = &PTR_metaObject_00035eb0;
  QObject::~QObject((QObject *)this);
  return this;
}
