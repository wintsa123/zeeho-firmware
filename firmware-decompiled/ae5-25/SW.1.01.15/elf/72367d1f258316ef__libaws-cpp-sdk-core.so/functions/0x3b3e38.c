// 功能：析构 MemPoolT 对象。
// 名称：~MemPoolT
// 地址：0x3b3e38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::MemPoolT<60>::~MemPoolT() */

MemPoolT<60> * __thiscall Aws::External::tinyxml2::MemPoolT<60>::~MemPoolT(MemPoolT<60> *this)

{
  ~MemPoolT(this);
  operator_delete(this);
  return this;
}
