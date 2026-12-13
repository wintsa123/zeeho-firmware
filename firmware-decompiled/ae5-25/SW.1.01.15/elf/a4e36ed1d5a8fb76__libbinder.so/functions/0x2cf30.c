// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x2cf30
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<int>::~Vector() */

Vector<int> * __thiscall android::Vector<int>::~Vector(Vector<int> *this)

{
  ~Vector(this);
  operator_delete(this,0x14);
  return this;
}
