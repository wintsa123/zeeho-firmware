// 功能：通过过程链接表转发对 Aws::External::tinyxml2::DynArray::EnsureCapacity 的调用。
// 名称：EnsureCapacity
// 地址：0x30eaa8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<60>::Block*,10>::EnsureCapacity
          (DynArray<Aws::External::tinyxml2::MemPoolT<60>::Block*,10> *this,int param_1)

{
  EnsureCapacity(this,param_1);
  return;
}
