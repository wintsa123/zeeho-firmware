// 功能：MatcherBase<string const&>::Destroy：非共享负载直接跳过，共享负载 Unref 计数归零时经虚表偏移 0xc 销毁负载。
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
