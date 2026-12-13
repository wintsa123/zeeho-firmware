// 功能：通过过程链接表转发对 Aws::External::tinyxml2::DynArray::operator[] 的调用。
// 名称：operator[]
// 地址：0x30eb50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::XMLNode*,10>::operator[]
          (DynArray<Aws::External::tinyxml2::XMLNode*,10> *this,int param_1)

{
  operator[](this,param_1);
  return;
}
