// 功能：功能未能确认；可见对 GetUnitTestImpl、UnitTestImpl::internal_run_death_test_flag 的调用。
// 名称：AssumeRole
// 地址：0xa2ac0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ExecDeathTest::AssumeRole() */

undefined4 __thiscall testing::internal::ExecDeathTest::AssumeRole(ExecDeathTest *this)

{
  char cVar1;
  TestResult *this_00;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  Arguments aAStack_45c [12];
  string asStack_450 [24];
  string asStack_438 [24];
  int local_420;
  int local_41c;
  int local_418;
  string asStack_414 [24];
  string asStack_3fc [24];
  string asStack_3e4 [24];
  string asStack_3cc [24];
  string asStack_3b4 [24];
  string asStack_39c [24];
  allocator aaStack_384 [4];
  internal aiStack_380 [24];
  int local_368;
  string asStack_364 [24];
  string asStack_34c [24];
  string asStack_334 [24];
  string asStack_31c [24];
  string asStack_304 [24];
  string asStack_2ec [24];
  allocator aaStack_2d4 [4];
  internal aiStack_2d0 [24];
  int local_2b8;
  string asStack_2b4 [24];
  string asStack_29c [24];
  string asStack_284 [24];
  string asStack_26c [24];
  string asStack_254 [24];
  allocator aaStack_23c [4];
  string asStack_238 [24];
  string asStack_220 [24];
  string asStack_208 [24];
  string asStack_1f0 [24];
  string asStack_1d8 [24];
  string asStack_1c0 [24];
  string asStack_1a8 [24];
  string asStack_190 [24];
  string asStack_178 [24];
  allocator aaStack_160 [4];
  internal aiStack_15c [24];
  internal aiStack_144 [24];
  internal aiStack_12c [24];
  ExecDeathTest aEStack_114 [12];
  string asStack_108 [24];
  allocator aaStack_f0 [4];
  string asStack_ec [24];
  string asStack_d4 [24];
  string asStack_bc [24];
  string asStack_a4 [24];
  string asStack_8c [24];
  string asStack_74 [24];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  internal aiStack_40 [24];
  int local_28;
  int local_24;
  int local_20;
  TestInfo *local_1c;
  InternalRunDeathTestFlag *local_18;
  UnitTestImpl *local_14;

  local_14 = (UnitTestImpl *)GetUnitTestImpl();
  local_18 = (InternalRunDeathTestFlag *)UnitTestImpl::internal_run_death_test_flag(local_14);
  local_1c = (TestInfo *)UnitTestImpl::current_test_info(local_14);
  this_00 = (TestResult *)TestInfo::result(local_1c);
  local_418 = TestResult::death_test_count(this_00);
  if (local_18 == (InternalRunDeathTestFlag *)0x0) {
    do {
      iVar2 = pipe(&local_420);
      cVar1 = IsTrue(iVar2 != -1);
      if (cVar1 != '\x01') {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_39c,"CHECK failed: File ",aaStack_384);
        std::operator+(asStack_3b4,(char *)asStack_39c);
        std::operator+(asStack_3cc,(char *)asStack_3b4);
        local_368 = 0x578;
        StreamableToString<int>(aiStack_380,&local_368);
        std::operator+(asStack_3e4,asStack_3cc);
        std::operator+(asStack_3fc,(char *)asStack_3e4);
        std::operator+(asStack_414,(char *)asStack_3fc);
        FUN_000a0904(asStack_414);
        std::__cxx11::string::~string(asStack_414);
        std::__cxx11::string::~string(asStack_3fc);
        std::__cxx11::string::~string(asStack_3e4);
        std::__cxx11::string::~string((string *)aiStack_380);
        std::__cxx11::string::~string(asStack_3cc);
        std::__cxx11::string::~string(asStack_3b4);
        std::__cxx11::string::~string(asStack_39c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_384);
      }
      iVar2 = AlwaysFalse();
    } while (iVar2 != 0);
    do {
      iVar2 = fcntl(local_41c,2,0);
      cVar1 = IsTrue(iVar2 != -1);
      if (cVar1 != '\x01') {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_2ec,"CHECK failed: File ",aaStack_2d4);
        std::operator+(asStack_304,(char *)asStack_2ec);
        std::operator+(asStack_31c,(char *)asStack_304);
        local_2b8 = 0x57b;
        StreamableToString<int>(aiStack_2d0,&local_2b8);
        std::operator+(asStack_334,asStack_31c);
        std::operator+(asStack_34c,(char *)asStack_334);
        std::operator+(asStack_364,(char *)asStack_34c);
        FUN_000a0904(asStack_364);
        std::__cxx11::string::~string(asStack_364);
        std::__cxx11::string::~string(asStack_34c);
        std::__cxx11::string::~string(asStack_334);
        std::__cxx11::string::~string((string *)aiStack_2d0);
        std::__cxx11::string::~string(asStack_31c);
        std::__cxx11::string::~string(asStack_304);
        std::__cxx11::string::~string(asStack_2ec);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_2d4);
      }
      iVar2 = AlwaysFalse();
    } while (iVar2 != 0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_254,"--",aaStack_23c);
    std::operator+(asStack_26c,(char *)asStack_254);
    std::operator+(asStack_284,(char *)asStack_26c);
    TestInfo::test_suite_name();
    std::operator+(asStack_29c,(char *)asStack_284);
    std::operator+(asStack_2b4,(char *)asStack_29c);
    TestInfo::name();
    std::operator+(asStack_438,(char *)asStack_2b4);
    std::__cxx11::string::~string(asStack_2b4);
    std::__cxx11::string::~string(asStack_29c);
    std::__cxx11::string::~string(asStack_284);
    std::__cxx11::string::~string(asStack_26c);
    std::__cxx11::string::~string(asStack_254);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_23c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_178,"--",aaStack_160);
    std::operator+(asStack_190,(char *)asStack_178);
    std::operator+(asStack_1a8,(char *)asStack_190);
    std::operator+(asStack_1c0,(char *)asStack_1a8);
    std::operator+(asStack_1d8,(char *)asStack_1c0);
    StreamableToString<int>(aiStack_15c,(int *)(this + 0x34));
    std::operator+(asStack_1f0,asStack_1d8);
    std::operator+(asStack_208,(char *)asStack_1f0);
    StreamableToString<int>(aiStack_144,&local_418);
    std::operator+(asStack_220,asStack_208);
    std::operator+(asStack_238,(char *)asStack_220);
    StreamableToString<int>(aiStack_12c,&local_41c);
    std::operator+(asStack_450,asStack_238);
    std::__cxx11::string::~string((string *)aiStack_12c);
    std::__cxx11::string::~string(asStack_238);
    std::__cxx11::string::~string(asStack_220);
    std::__cxx11::string::~string((string *)aiStack_144);
    std::__cxx11::string::~string(asStack_208);
    std::__cxx11::string::~string(asStack_1f0);
    std::__cxx11::string::~string((string *)aiStack_15c);
    std::__cxx11::string::~string(asStack_1d8);
    std::__cxx11::string::~string(asStack_1c0);
    std::__cxx11::string::~string(asStack_1a8);
    std::__cxx11::string::~string(asStack_190);
    std::__cxx11::string::~string(asStack_178);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_160);
    Arguments::Arguments(aAStack_45c);
    GetArgvsForDeathTestChildProcess_abi_cxx11_(aEStack_114);
    Arguments::AddArguments<std::__cxx11::string>(aAStack_45c,(vector *)aEStack_114);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aEStack_114);
    pcVar3 = (char *)std::__cxx11::string::c_str();
    Arguments::AddArgument(aAStack_45c,pcVar3);
    pcVar3 = (char *)std::__cxx11::string::c_str();
    Arguments::AddArgument(aAStack_45c,pcVar3);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_108,"",aaStack_f0);
    DeathTest::set_last_death_test_message(asStack_108);
    std::__cxx11::string::~string(asStack_108);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
    CaptureStderr();
    FlushInfoLog();
    uVar5 = Arguments::Argv(aAStack_45c);
    local_20 = FUN_000a218e(uVar5,local_420);
LAB_000a307c:
    do {
      local_24 = close(local_41c);
      if (local_24 == -1) {
        piVar4 = __errno_location();
        if (*piVar4 == 4) goto LAB_000a307c;
      }
      if (local_24 == -1) {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_5c,"CHECK failed: File ",aaStack_44);
        std::operator+(asStack_74,(char *)asStack_5c);
        std::operator+(asStack_8c,(char *)asStack_74);
        local_28 = 0x592;
        StreamableToString<int>(aiStack_40,&local_28);
        std::operator+(asStack_a4,asStack_8c);
        std::operator+(asStack_bc,(char *)asStack_a4);
        std::operator+(asStack_d4,(char *)asStack_bc);
        std::operator+(asStack_ec,(char *)asStack_d4);
        FUN_000a0904(asStack_ec);
        std::__cxx11::string::~string(asStack_ec);
        std::__cxx11::string::~string(asStack_d4);
        std::__cxx11::string::~string(asStack_bc);
        std::__cxx11::string::~string(asStack_a4);
        std::__cxx11::string::~string((string *)aiStack_40);
        std::__cxx11::string::~string(asStack_8c);
        std::__cxx11::string::~string(asStack_74);
        std::__cxx11::string::~string(asStack_5c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
      }
      iVar2 = AlwaysFalse();
    } while (iVar2 != 0);
    ForkingDeathTest::set_child_pid((ForkingDeathTest *)this,local_20);
    DeathTestImpl::set_read_fd((DeathTestImpl *)this,local_420);
    DeathTestImpl::set_spawned((DeathTestImpl *)this,true);
    uVar5 = 0;
    Arguments::~Arguments(aAStack_45c);
    std::__cxx11::string::~string(asStack_450);
    std::__cxx11::string::~string(asStack_438);
  }
  else {
    iVar2 = InternalRunDeathTestFlag::write_fd(local_18);
    DeathTestImpl::set_write_fd((DeathTestImpl *)this,iVar2);
    uVar5 = 1;
  }
  return uVar5;
}
