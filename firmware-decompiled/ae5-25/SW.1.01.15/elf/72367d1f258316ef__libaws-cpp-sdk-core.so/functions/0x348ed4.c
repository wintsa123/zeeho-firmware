// 功能：析构 Array 对象。
// 名称：~Array
// 地址：0x348ed4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<Aws::Utils::DocumentView>::~Array() */

Array<Aws::Utils::DocumentView> * __thiscall
Aws::Utils::Array<Aws::Utils::DocumentView>::~Array(Array<Aws::Utils::DocumentView> *this)

{
  ~Array(this);
  operator_delete(this);
  return this;
}
