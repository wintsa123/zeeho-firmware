// 功能：功能未能确认；可见对 std::__cxx11::string::length、internal::posix::GetEnv 的调用。
// 名称：Run
// 地址：0xb43bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::Run() */

bool __thiscall testing::UnitTest::Run(UnitTest *this)

{
  bool bVar1;
  int iVar2;
  UnitTestImpl *pUVar3;
  char *pcVar4;
  ScopedPrematureExitFile aSStack_34 [24];
  code *local_1c;
  undefined4 local_18;
  undefined1 local_11;

  iVar2 = std::__cxx11::string::length();
  local_11 = iVar2 != 0;
  if ((bool)local_11) {
    pcVar4 = (char *)0x0;
  }
  else {
    pcVar4 = (char *)internal::posix::GetEnv("TEST_PREMATURE_EXIT_FILE");
  }
  internal::ScopedPrematureExitFile::ScopedPrematureExitFile(aSStack_34,pcVar4);
  pUVar3 = (UnitTestImpl *)impl(this);
  internal::UnitTestImpl::set_catch_exceptions(pUVar3,(bool)FLAGS_gtest_catch_exceptions);
  pUVar3 = (UnitTestImpl *)impl(this);
  local_1c = internal::UnitTestImpl::RunAllTests;
  local_18 = 0;
  bVar1 = internal::HandleExceptionsInMethodIfSupported<testing::internal::UnitTestImpl,bool>
                    (pUVar3,internal::UnitTestImpl::RunAllTests,(char *)0x0);
  internal::ScopedPrematureExitFile::~ScopedPrematureExitFile(aSStack_34);
  return !bVar1;
}
