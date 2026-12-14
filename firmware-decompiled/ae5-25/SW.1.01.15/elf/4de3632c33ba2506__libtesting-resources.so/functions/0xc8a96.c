// 功能：MatcherBase<string>::IsShared：vtable_ 非空且负载引用计数非 0 时返回 true。
// 名称：IsShared
// 地址：0xc8a96
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MatcherBase<std::__cxx11::string >::IsShared() const */

undefined4 __thiscall
testing::internal::MatcherBase<std::__cxx11::string>::IsShared
          (MatcherBase<std::__cxx11::string> *this)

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
