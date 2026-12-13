// 功能：析构 Looper 对象。
// 名称：~Looper
// 地址：0x1e938
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::~Looper() */

Looper * __thiscall android::Looper::~Looper(Looper *this)

{
  ~Looper(this);
  operator_delete(this,0x80);
  return this;
}
