// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x1e894
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::Looper::Response>::~Vector() */

Vector<android::Looper::Response> * __thiscall
android::Vector<android::Looper::Response>::~Vector(Vector<android::Looper::Response> *this)

{
  ~Vector(this);
  operator_delete(this,0x14);
  return this;
}
