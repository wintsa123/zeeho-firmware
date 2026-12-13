// 功能：析构 SortAThread 对象。
// 名称：~SortAThread
// 地址：0x2f280
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* SortAThread::~SortAThread() */

SortAThread * __thiscall SortAThread::~SortAThread(SortAThread *this)

{
  *(undefined ***)this = &PTR_metaObject_00067c8c;
  QThread::~QThread((QThread *)this);
  return this;
}
