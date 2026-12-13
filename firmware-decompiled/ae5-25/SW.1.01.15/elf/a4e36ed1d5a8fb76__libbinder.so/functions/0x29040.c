// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x29040
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::String16>::~Vector() */

Vector<android::String16> * __thiscall
android::Vector<android::String16>::~Vector(Vector<android::String16> *this)

{
  ~Vector(this);
  operator_delete(this,0x14);
  return this;
}
