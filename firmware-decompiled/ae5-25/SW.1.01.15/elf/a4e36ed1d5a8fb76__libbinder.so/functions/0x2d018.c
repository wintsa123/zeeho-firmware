// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x2d018
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::RefBase::weakref_type*>::~Vector() */

Vector<android::RefBase::weakref_type*> * __thiscall
android::Vector<android::RefBase::weakref_type*>::~Vector
          (Vector<android::RefBase::weakref_type*> *this)

{
  *(undefined ***)this = &PTR__Vector_00045218;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  return this;
}
