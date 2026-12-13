// 功能：功能未能确认；可见对 PostFlagParsingInit、WriteToShardStatusFileIfNeeded 的调用。
// 名称：RunAllTests
// 地址：0xb4f58
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::RunAllTests() */

byte __thiscall testing::internal::UnitTestImpl::RunAllTests(UnitTestImpl *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  TestEventListeners *this_00;
  Random *this_01;
  UnitTestImpl *this_02;
  char *pcVar5;
  TestSuite *pTVar6;
  undefined8 uVar7;
  string asStack_70 [24];
  Timer aTStack_58 [8];
  allocator aaStack_50 [4];
  Environment aEStack_4c [8];
  string *local_44;
  TestPartResult *local_40;
  TestResult *local_3c;
  char local_36;
  char local_35;
  int local_34;
  int *local_30;
  char local_2c;
  char local_2b;
  char local_2a;
  char local_29;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  byte local_11;

  local_29 = FUN_000a60cc();
  if (g_help_flag == '\0') {
    PostFlagParsingInit(this);
    WriteToShardStatusFileIfNeeded();
    local_2a = 0;
    iVar3 = std::
            unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
            ::get((unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
                   *)(this + 0x150));
    local_2a = iVar3 != 0;
    local_2b = ShouldShard("GTEST_TOTAL_SHARDS","GTEST_SHARD_INDEX",(bool)local_2a);
    iVar3 = FilterTests(this,local_2b == '\0');
    local_2c = 0 < iVar3;
    if (FLAGS_gtest_list_tests == '\0') {
      uVar4 = GetRandomSeedFromFlag(FLAGS_gtest_random_seed);
      *(undefined4 *)(this + 0x134) = uVar4;
      local_11 = 0;
      this_00 = (TestEventListeners *)listeners(this);
      local_30 = (int *)TestEventListeners::repeater(this_00);
      uVar7 = GetTimeInMillis();
      *(undefined8 *)(this + 0x140) = uVar7;
      (**(code **)(*local_30 + 8))(local_30,*(undefined4 *)(this + 4));
      if (local_2a == '\0') {
        local_34 = FLAGS_gtest_repeat;
      }
      else {
        local_34 = 1;
      }
      local_35 = -(char)(local_34 >> 0x1f);
      if ((FLAGS_gtest_recreate_environments_when_repeating == '\0') && (local_35 == '\0')) {
        local_36 = '\0';
      }
      else {
        local_36 = '\x01';
      }
      local_18 = 0;
LAB_000b508a:
      if ((local_35 == '\x01') || (local_18 != local_34)) {
        ClearNonAdHocTestResult(this);
        Timer::Timer(aTStack_58);
        if ((local_2c != '\0') && (FLAGS_gtest_shuffle != '\0')) {
          this_01 = (Random *)random(this);
          Random::Reseed(this_01,*(uint *)(this + 0x134));
          ShuffleTests(this);
        }
        (**(code **)(*local_30 + 0xc))(local_30,*(undefined4 *)(this + 4),local_18);
        if (local_2c != '\0') {
          if ((local_18 == 0) || (local_36 != '\0')) {
            (**(code **)(*local_30 + 0x10))(local_30,*(undefined4 *)(this + 4));
            ForEach<std::vector<testing::Environment*,std::allocator<testing::Environment*>>,void(*)(testing::Environment*)>
                      ((vector *)(this + 0x5c),FUN_000b4f20 + 1);
            (**(code **)(*local_30 + 0x14))(local_30,*(undefined4 *)(this + 4));
          }
          iVar3 = Test::IsSkipped();
          if (iVar3 == 0) {
            cVar2 = Test::HasFatalFailure();
            if (cVar2 == '\x01') {
              iVar3 = Test::HasFatalFailure();
              if (iVar3 != 0) {
                local_28 = 0;
                while (iVar3 = total_test_suite_count(this), local_28 < iVar3) {
                  pTVar6 = (TestSuite *)GetMutableSuiteCase(this,local_28);
                  TestSuite::Skip(pTVar6);
                  local_28 = local_28 + 1;
                }
              }
            }
            else {
              local_20 = 0;
              while (iVar3 = total_test_suite_count(this), local_20 < iVar3) {
                pTVar6 = (TestSuite *)GetMutableSuiteCase(this,local_20);
                TestSuite::Run(pTVar6);
                if (FLAGS_gtest_fail_fast == '\0') {
LAB_000b5252:
                  bVar1 = false;
                }
                else {
                  pTVar6 = (TestSuite *)GetMutableSuiteCase(this,local_20);
                  iVar3 = TestSuite::Failed(pTVar6);
                  if (iVar3 == 0) goto LAB_000b5252;
                  bVar1 = true;
                }
                iVar3 = local_20;
                if (bVar1) goto LAB_000b525e;
                local_20 = local_20 + 1;
              }
            }
          }
          else {
            this_02 = (UnitTestImpl *)GetUnitTestImpl();
            local_3c = (TestResult *)current_test_result(this_02);
            local_1c = 0;
            while (iVar3 = TestResult::total_part_count(local_3c), local_1c < iVar3) {
              local_40 = (TestPartResult *)TestResult::GetTestPartResult(local_3c,local_1c);
              iVar3 = TestPartResult::type(local_40);
              if (iVar3 == 3) {
                pcVar5 = (char *)TestPartResult::message();
                std::allocator<char>::allocator();
                std::__cxx11::string::string(asStack_70,pcVar5,aaStack_50);
                local_44 = asStack_70;
                std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
                pcVar5 = (char *)std::__cxx11::string::c_str();
                puts(pcVar5);
                std::__cxx11::string::~string(asStack_70);
              }
              local_1c = local_1c + 1;
            }
            fflush(stdout);
          }
          goto LAB_000b52d6;
        }
        goto LAB_000b5342;
      }
      (**(code **)(*local_30 + 0x44))(local_30,*(undefined4 *)(this + 4));
      if (local_29 != '\x01') {
        FUN_000ac6c8(1,
                     "\nIMPORTANT NOTICE - DO NOT IGNORE:\nThis test program did NOT call testing::InitGoogleTest() before calling RUN_ALL_TESTS(). This is INVALID. Soon Google Test will start to enforce the valid usage. Please fix it ASAP, or IT WILL START TO FAIL.\n"
                    );
      }
      local_11 = local_11 ^ 1;
    }
    else {
      ListTestsMatchingFilter(this);
      local_11 = 1;
    }
  }
  else {
    local_11 = 1;
  }
  return local_11;
LAB_000b525e:
  while( true ) {
    local_24 = iVar3 + 1;
    iVar3 = total_test_suite_count(this);
    if (iVar3 <= local_24) break;
    pTVar6 = (TestSuite *)GetMutableSuiteCase(this,local_24);
    TestSuite::Skip(pTVar6);
    iVar3 = local_24;
  }
LAB_000b52d6:
  if ((local_18 == local_34 + -1) || (local_36 != '\0')) {
    (**(code **)(*local_30 + 0x38))(local_30,*(undefined4 *)(this + 4));
    std::vector<testing::Environment*,std::allocator<testing::Environment*>>::rbegin();
    std::vector<testing::Environment*,std::allocator<testing::Environment*>>::rend();
    __std__for_each<std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>,void(*)(testing::Environment*)>_std__reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>_std__reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>_void____testing__Environment____
              (aEStack_4c);
    (**(code **)(*local_30 + 0x3c))(local_30,*(undefined4 *)(this + 4));
  }
LAB_000b5342:
  uVar7 = Timer::Elapsed();
  *(undefined8 *)(this + 0x148) = uVar7;
  (**(code **)(*local_30 + 0x40))(local_30,*(undefined4 *)(this + 4),local_18);
  cVar2 = Passed(this);
  if (cVar2 != '\x01') {
    local_11 = 1;
  }
  UnshuffleTests(this);
  if (FLAGS_gtest_shuffle != '\0') {
    uVar4 = GetNextRandomSeed(*(int *)(this + 0x134));
    *(undefined4 *)(this + 0x134) = uVar4;
  }
  local_18 = local_18 + 1;
  goto LAB_000b508a;
}
