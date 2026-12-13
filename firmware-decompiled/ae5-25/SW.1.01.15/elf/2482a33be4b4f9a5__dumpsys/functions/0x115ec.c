// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x115ec
// 组件：dumpsys
// 反编译器：Ghidra 12.2

/* android::Vector<android::String16>::~Vector() */

Vector<android::String16> * __thiscall
android::Vector<android::String16>::~Vector(Vector<android::String16> *this)

{
  *(undefined ***)this = &PTR__Vector_1_00021eb0;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  return this;
}
