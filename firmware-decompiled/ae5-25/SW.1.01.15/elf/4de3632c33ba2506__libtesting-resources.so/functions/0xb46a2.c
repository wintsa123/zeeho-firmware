// 功能：构造 UnitTestImpl 对象。
// 名称：UnitTestImpl
// 地址：0xb46a2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::UnitTestImpl(testing::UnitTest*) */

UnitTestImpl * __thiscall
testing::internal::UnitTestImpl::UnitTestImpl(UnitTestImpl *this,UnitTest *param_1)

{
  DefaultDeathTestFactory *this_00;
  TestEventListeners *this_01;
  PrettyUnitTestResultPrinter *this_02;
  UnitTestImpl *local_14;

  *(undefined ***)this = &PTR__UnitTestImpl_000eb9c8;
  *(UnitTest **)(this + 4) = param_1;
  FilePath::FilePath((FilePath *)(this + 8));
  DefaultGlobalTestPartResultReporter::DefaultGlobalTestPartResultReporter
            ((DefaultGlobalTestPartResultReporter *)(this + 0x20),this);
  DefaultPerThreadTestPartResultReporter::DefaultPerThreadTestPartResultReporter
            ((DefaultPerThreadTestPartResultReporter *)(this + 0x28),this);
  *(UnitTestImpl **)(this + 0x30) = this + 0x20;
  Mutex::Mutex((Mutex *)(this + 0x34));
  local_14 = this + 0x28;
  ThreadLocal<testing::TestPartResultReporterInterface*>::ThreadLocal
            ((ThreadLocal<testing::TestPartResultReporterInterface*> *)(this + 0x54),
             (TestPartResultReporterInterface **)&local_14);
  std::vector<testing::Environment*,std::allocator<testing::Environment*>>::vector
            ((vector<testing::Environment*,std::allocator<testing::Environment*>> *)(this + 0x5c));
  std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::vector
            ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)(this + 0x68));
  std::vector<int,std::allocator<int>>::vector((vector<int,std::allocator<int>> *)(this + 0x74));
  ParameterizedTestSuiteRegistry::ParameterizedTestSuiteRegistry
            ((ParameterizedTestSuiteRegistry *)(this + 0x80));
  TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteRegistry
            ((TypeParameterizedTestSuiteRegistry *)(this + 0x8c));
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  set((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
       *)(this + 0xa4));
  this[0xbc] = (UnitTestImpl)0x0;
  *(undefined4 *)(this + 0xc0) = 0xffffffff;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  TestResult::TestResult((TestResult *)(this + 0xd0));
  TestEventListeners::TestEventListeners((TestEventListeners *)(this + 0x120));
  *(undefined4 *)(this + 300) = 0;
  this[0x130] = (UnitTestImpl)0x0;
  *(undefined4 *)(this + 0x134) = 0;
  Random::Random((Random *)(this + 0x138),0);
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  std::
  unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
  ::unique_ptr<std::default_delete<testing::internal::InternalRunDeathTestFlag>,void>
            ((unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
              *)(this + 0x150));
  this_00 = operator_new(4);
  DefaultDeathTestFactory::DefaultDeathTestFactory(this_00);
  std::
  unique_ptr<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
  ::unique_ptr<std::default_delete<testing::internal::DeathTestFactory>,void>
            ((unique_ptr<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
              *)(this + 0x154),(DeathTestFactory *)this_00);
  ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
  ::ThreadLocal((ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
                 *)(this + 0x158));
  this[0x160] = (UnitTestImpl)0x0;
  this_01 = (TestEventListeners *)listeners(this);
  this_02 = operator_new(4);
  PrettyUnitTestResultPrinter::PrettyUnitTestResultPrinter(this_02);
  TestEventListeners::SetDefaultResultPrinter(this_01,(TestEventListener *)this_02);
  return this;
}
