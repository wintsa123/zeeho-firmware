// 功能：功能未能确认；可见对 IsShared、SharedPayloadBase::Unref 的调用。
// 名称：Destroy
// 地址：0xc3c6a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MatcherBase<std::__cxx11::string const&>::Destroy() */

void __thiscall
testing::internal::MatcherBase<std::__cxx11::string_const&>::Destroy
          (MatcherBase<std::__cxx11::string_const&> *this)

{
  bool bVar1;
  int iVar2;

  iVar2 = IsShared(this);
  if ((iVar2 == 0) ||
     (iVar2 = SharedPayloadBase::Unref(*(SharedPayloadBase **)(this + 8)), iVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    (**(code **)(*(int *)(this + 4) + 0xc))(*(undefined4 *)(this + 8));
  }
  return;
}
