// 功能：MatcherBase<string const&>::IsShared：vtable_ 非空且负载引用计数非 0 时返回 true。
// 名称：IsShared
// 地址：0xc8a6a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MatcherBase<std::__cxx11::string const&>::IsShared() const */

undefined4 __thiscall
testing::internal::MatcherBase<std::__cxx11::string_const&>::IsShared
          (MatcherBase<std::__cxx11::string_const&> *this)

{
  undefined4 uVar1;

  if ((*(int *)(this + 4) == 0) || (*(int *)(*(int *)(this + 4) + 0xc) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
