// 功能：功能未能确认；可见对 ParseInternalRunDeathTestFlag、reset 的调用。
// 名称：InitDeathTestSubprocessControlInfo
// 地址：0xbbe74
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::InitDeathTestSubprocessControlInfo() */

void __thiscall
testing::internal::UnitTestImpl::InitDeathTestSubprocessControlInfo(UnitTestImpl *this)

{
  InternalRunDeathTestFlag *pIVar1;

  pIVar1 = (InternalRunDeathTestFlag *)ParseInternalRunDeathTestFlag();
  std::
  unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
  ::reset((unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
           *)(this + 0x150),pIVar1);
  return;
}
