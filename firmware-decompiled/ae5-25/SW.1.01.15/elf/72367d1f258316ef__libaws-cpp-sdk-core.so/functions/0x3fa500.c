// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3fa500
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<int>::Optional(int&&) */

Optional<int> * __thiscall Aws::Crt::Optional<int>::Optional(Optional<int> *this,int *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = std::forward<int>((type *)param_1);
  iVar2 = *piVar1;
  piVar1 = operator_new(4,this);
  *piVar1 = iVar2;
  *(Optional<int> **)(this + 4) = this;
  return this;
}
