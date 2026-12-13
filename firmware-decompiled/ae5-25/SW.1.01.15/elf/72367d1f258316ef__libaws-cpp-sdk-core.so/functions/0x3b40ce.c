// 功能：功能未能确认。
// 名称：SwapRemove
// 地址：0x3b40ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::XMLNode*, 10>::SwapRemove(int) */

void __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::XMLNode*,10>::SwapRemove
          (DynArray<Aws::External::tinyxml2::XMLNode*,10> *this,int param_1)

{
  *(undefined4 *)(param_1 * 4 + *(int *)this) =
       *(undefined4 *)(*(int *)this + (*(int *)(this + 0x30) + 0x3fffffff) * 4);
  *(int *)(this + 0x30) = *(int *)(this + 0x30) + -1;
  return;
}
