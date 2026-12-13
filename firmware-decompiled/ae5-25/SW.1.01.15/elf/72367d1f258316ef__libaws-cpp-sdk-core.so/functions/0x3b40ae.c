// 功能：DynArray：按下标访问元素。
// 名称：operator[]
// 地址：0x3b40ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::XMLNode*, 10>::operator[](int) */

int __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::XMLNode*,10>::operator[]
          (DynArray<Aws::External::tinyxml2::XMLNode*,10> *this,int param_1)

{
  return param_1 * 4 + *(int *)this;
}
