// 功能：析构 MemPoolT 对象。
// 名称：~MemPoolT
// 地址：0x3b3df4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::MemPoolT<60>::~MemPoolT() */

MemPoolT<60> * __thiscall Aws::External::tinyxml2::MemPoolT<60>::~MemPoolT(MemPoolT<60> *this)

{
  *(undefined ***)this = &PTR__MemPoolT_0065f9f4;
  Clear(this);
  DynArray<Aws::External::tinyxml2::MemPoolT<60>::Block*,10>::~DynArray
            ((DynArray<Aws::External::tinyxml2::MemPoolT<60>::Block*,10> *)(this + 4));
  MemPool::~MemPool((MemPool *)this);
  return this;
}
