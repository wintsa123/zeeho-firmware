// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x1e858
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::Looper::MessageEnvelope>::~Vector() */

Vector<android::Looper::MessageEnvelope> * __thiscall
android::Vector<android::Looper::MessageEnvelope>::~Vector
          (Vector<android::Looper::MessageEnvelope> *this)

{
  ~Vector(this);
  operator_delete(this,0x14);
  return this;
}
