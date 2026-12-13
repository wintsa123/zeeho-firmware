// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x2c088
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::ProcessState::handle_entry>::~Vector() */

Vector<android::ProcessState::handle_entry> * __thiscall
android::Vector<android::ProcessState::handle_entry>::~Vector
          (Vector<android::ProcessState::handle_entry> *this)

{
  *(undefined ***)this = &PTR__Vector_00044fac;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  return this;
}
