// 功能：析构 UnitTestImpl 对象。
// 名称：~UnitTestImpl
// 地址：0xb4830
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::~UnitTestImpl() */

UnitTestImpl * __thiscall testing::internal::UnitTestImpl::~UnitTestImpl(UnitTestImpl *this)

{
  int *piVar1;

  *(undefined ***)this = &PTR__UnitTestImpl_000eb9c8;
  ForEach<std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>,void(*)(testing::TestSuite*)>
            ((vector *)(this + 0x68),FUN_000b81be + 1);
  ForEach<std::vector<testing::Environment*,std::allocator<testing::Environment*>>,void(*)(testing::Environment*)>
            ((vector *)(this + 0x5c),FUN_000b81de + 1);
  piVar1 = *(int **)(this + 300);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
  ::~ThreadLocal((ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
                  *)(this + 0x158));
  std::
  unique_ptr<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
  ::~unique_ptr((unique_ptr<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
                 *)(this + 0x154));
  std::
  unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
  ::~unique_ptr((unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
                 *)(this + 0x150));
  TestEventListeners::~TestEventListeners((TestEventListeners *)(this + 0x120));
  TestResult::~TestResult((TestResult *)(this + 0xd0));
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  ~set((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
        *)(this + 0xa4));
  TypeParameterizedTestSuiteRegistry::~TypeParameterizedTestSuiteRegistry
            ((TypeParameterizedTestSuiteRegistry *)(this + 0x8c));
  ParameterizedTestSuiteRegistry::~ParameterizedTestSuiteRegistry
            ((ParameterizedTestSuiteRegistry *)(this + 0x80));
  std::vector<int,std::allocator<int>>::~vector((vector<int,std::allocator<int>> *)(this + 0x74));
  std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::~vector
            ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)(this + 0x68));
  std::vector<testing::Environment*,std::allocator<testing::Environment*>>::~vector
            ((vector<testing::Environment*,std::allocator<testing::Environment*>> *)(this + 0x5c));
  ThreadLocal<testing::TestPartResultReporterInterface*>::~ThreadLocal
            ((ThreadLocal<testing::TestPartResultReporterInterface*> *)(this + 0x54));
  Mutex::~Mutex((Mutex *)(this + 0x34));
  DefaultPerThreadTestPartResultReporter::~DefaultPerThreadTestPartResultReporter
            ((DefaultPerThreadTestPartResultReporter *)(this + 0x28));
  DefaultGlobalTestPartResultReporter::~DefaultGlobalTestPartResultReporter
            ((DefaultGlobalTestPartResultReporter *)(this + 0x20));
  FilePath::~FilePath((FilePath *)(this + 8));
  return this;
}
