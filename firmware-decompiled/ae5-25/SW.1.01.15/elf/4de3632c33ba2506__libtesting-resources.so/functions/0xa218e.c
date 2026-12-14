// 功能：死亡测试子进程启动实现：按 FLAGS_gtest_death_test_use_fork 选择 clone 或 fork 拉起执行 FUN_000a1dec 的子进程，临时安装信号 0x1b 处理并在结束后恢复，返回子进程 PID。
// 名称：FUN_000a218e
// 地址：0xa218e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

int FUN_000a218e(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  _union_1051 local_5a0;
  sigset_t sStack_59c;
  sigaction sStack_514;
  undefined4 local_488;
  undefined4 local_484;
  string asStack_480 [24];
  string asStack_468 [24];
  string asStack_450 [24];
  string asStack_438 [24];
  string asStack_420 [24];
  string asStack_408 [24];
  string asStack_3f0 [24];
  allocator aaStack_3d8 [4];
  internal aiStack_3d4 [24];
  int local_3bc;
  string asStack_3b8 [24];
  string asStack_3a0 [24];
  string asStack_388 [24];
  string asStack_370 [24];
  string asStack_358 [24];
  string asStack_340 [24];
  allocator aaStack_328 [4];
  internal aiStack_324 [24];
  int local_30c;
  string asStack_308 [24];
  string asStack_2f0 [24];
  string asStack_2d8 [24];
  string asStack_2c0 [24];
  string asStack_2a8 [24];
  string asStack_290 [24];
  allocator aaStack_278 [4];
  internal aiStack_274 [24];
  int local_25c;
  string asStack_258 [24];
  string asStack_240 [24];
  string asStack_228 [24];
  string asStack_210 [24];
  string asStack_1f8 [24];
  string asStack_1e0 [24];
  allocator aaStack_1c8 [4];
  internal aiStack_1c4 [24];
  int local_1ac;
  string asStack_1a8 [24];
  string asStack_190 [24];
  string asStack_178 [24];
  string asStack_160 [24];
  string asStack_148 [24];
  string asStack_130 [24];
  string asStack_118 [24];
  allocator aaStack_100 [4];
  internal aiStack_fc [24];
  int local_e4;
  string asStack_e0 [24];
  string asStack_c8 [24];
  string asStack_b0 [24];
  string asStack_98 [24];
  string asStack_80 [24];
  string asStack_68 [24];
  allocator aaStack_50 [4];
  internal aiStack_4c [24];
  int local_34;
  int local_30;
  void *local_2c;
  undefined4 local_28;
  void *local_24;
  size_t local_20;
  char local_19;
  int local_18;
  int local_14;

  local_14 = -1;
  local_488 = param_1;
  local_484 = param_2;
  memset(&local_5a0,0,0x8c);
  sigemptyset(&sStack_59c);
  local_5a0.sa_handler = (__sighandler_t)0x1;
LAB_000a21e2:
  do {
    local_18 = sigaction(0x1b,(sigaction *)&local_5a0,&sStack_514);
    if (local_18 == -1) {
      piVar2 = __errno_location();
      if (*piVar2 == 4) goto LAB_000a21e2;
    }
    if (local_18 == -1) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_3f0,"CHECK failed: File ",aaStack_3d8);
      std::operator+(asStack_408,(char *)asStack_3f0);
      std::operator+(asStack_420,(char *)asStack_408);
      local_3bc = 0x534;
      testing::internal::StreamableToString<int>(aiStack_3d4,&local_3bc);
      std::operator+(asStack_438,asStack_420);
      std::operator+(asStack_450,(char *)asStack_438);
      std::operator+(asStack_468,(char *)asStack_450);
      std::operator+(asStack_480,(char *)asStack_468);
      FUN_000a0904(asStack_480);
      std::__cxx11::string::~string(asStack_480);
      std::__cxx11::string::~string(asStack_468);
      std::__cxx11::string::~string(asStack_450);
      std::__cxx11::string::~string(asStack_438);
      std::__cxx11::string::~string((string *)aiStack_3d4);
      std::__cxx11::string::~string(asStack_420);
      std::__cxx11::string::~string(asStack_408);
      std::__cxx11::string::~string(asStack_3f0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_3d8);
    }
    iVar3 = testing::internal::AlwaysFalse();
  } while (iVar3 != 0);
  local_19 = testing::FLAGS_gtest_death_test_use_fork;
  if (testing::FLAGS_gtest_death_test_use_fork != '\x01') {
    DataMemoryBarrier(0x1b);
    if (((DAT_000ef6f4 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_000ef6f4), iVar3 != 0)) {
      DAT_000ef6f2 = FUN_000a216e();
      __cxa_guard_release(&DAT_000ef6f4);
    }
    iVar3 = getpagesize();
    local_20 = iVar3 << 1;
    local_24 = mmap((void *)0x0,local_20,3,0x22,-1,0);
    do {
      cVar1 = testing::internal::IsTrue(local_24 != (void *)0xffffffff);
      if (cVar1 != '\x01') {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_340,"CHECK failed: File ",aaStack_328);
        std::operator+(asStack_358,(char *)asStack_340);
        std::operator+(asStack_370,(char *)asStack_358);
        local_30c = 0x541;
        testing::internal::StreamableToString<int>(aiStack_324,&local_30c);
        std::operator+(asStack_388,asStack_370);
        std::operator+(asStack_3a0,(char *)asStack_388);
        std::operator+(asStack_3b8,(char *)asStack_3a0);
        FUN_000a0904(asStack_3b8);
        std::__cxx11::string::~string(asStack_3b8);
        std::__cxx11::string::~string(asStack_3a0);
        std::__cxx11::string::~string(asStack_388);
        std::__cxx11::string::~string((string *)aiStack_324);
        std::__cxx11::string::~string(asStack_370);
        std::__cxx11::string::~string(asStack_358);
        std::__cxx11::string::~string(asStack_340);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_328);
      }
      iVar3 = testing::internal::AlwaysFalse();
    } while (iVar3 != 0);
    local_28 = 0x40;
    if (DAT_000ef6f2 == '\0') {
      iVar3 = 0;
    }
    else {
      iVar3 = local_20 - 0x40;
    }
    local_2c = (void *)(iVar3 + (int)local_24);
    do {
      if ((local_20 < 0x41) || (((uint)local_2c & 0x3f) != 0)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      cVar1 = testing::internal::IsTrue(bVar4);
      if (cVar1 != '\x01') {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_290,"CHECK failed: File ",aaStack_278);
        std::operator+(asStack_2a8,(char *)asStack_290);
        std::operator+(asStack_2c0,(char *)asStack_2a8);
        local_25c = 0x54d;
        testing::internal::StreamableToString<int>(aiStack_274,&local_25c);
        std::operator+(asStack_2d8,asStack_2c0);
        std::operator+(asStack_2f0,(char *)asStack_2d8);
        std::operator+(asStack_308,(char *)asStack_2f0);
        FUN_000a0904(asStack_308);
        std::__cxx11::string::~string(asStack_308);
        std::__cxx11::string::~string(asStack_2f0);
        std::__cxx11::string::~string(asStack_2d8);
        std::__cxx11::string::~string((string *)aiStack_274);
        std::__cxx11::string::~string(asStack_2c0);
        std::__cxx11::string::~string(asStack_2a8);
        std::__cxx11::string::~string(asStack_290);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_278);
      }
      iVar3 = testing::internal::AlwaysFalse();
    } while (iVar3 != 0);
    local_14 = clone(FUN_000a1dec + 1,local_2c,0x11,&local_488);
    do {
      iVar3 = munmap(local_24,local_20);
      cVar1 = testing::internal::IsTrue(iVar3 != -1);
      if (cVar1 != '\x01') {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_1e0,"CHECK failed: File ",aaStack_1c8);
        std::operator+(asStack_1f8,(char *)asStack_1e0);
        std::operator+(asStack_210,(char *)asStack_1f8);
        local_1ac = 0x553;
        testing::internal::StreamableToString<int>(aiStack_1c4,&local_1ac);
        std::operator+(asStack_228,asStack_210);
        std::operator+(asStack_240,(char *)asStack_228);
        std::operator+(asStack_258,(char *)asStack_240);
        FUN_000a0904(asStack_258);
        std::__cxx11::string::~string(asStack_258);
        std::__cxx11::string::~string(asStack_240);
        std::__cxx11::string::~string(asStack_228);
        std::__cxx11::string::~string((string *)aiStack_1c4);
        std::__cxx11::string::~string(asStack_210);
        std::__cxx11::string::~string(asStack_1f8);
        std::__cxx11::string::~string(asStack_1e0);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_1c8);
      }
      iVar3 = testing::internal::AlwaysFalse();
    } while (iVar3 != 0);
  }
  if ((local_19 == '\0') || (local_14 = fork(), local_14 != 0)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (bVar4) {
    FUN_000a1dec(&local_488);
                    /* WARNING: Subroutine does not return */
    _exit(0);
  }
LAB_000a27b4:
  do {
    local_30 = sigaction(0x1b,&sStack_514,(sigaction *)0x0);
    if (local_30 == -1) {
      piVar2 = __errno_location();
      if (*piVar2 == 4) goto LAB_000a27b4;
    }
    if (local_30 == -1) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_118,"CHECK failed: File ",aaStack_100);
      std::operator+(asStack_130,(char *)asStack_118);
      std::operator+(asStack_148,(char *)asStack_130);
      local_e4 = 0x55f;
      testing::internal::StreamableToString<int>(aiStack_fc,&local_e4);
      std::operator+(asStack_160,asStack_148);
      std::operator+(asStack_178,(char *)asStack_160);
      std::operator+(asStack_190,(char *)asStack_178);
      std::operator+(asStack_1a8,(char *)asStack_190);
      FUN_000a0904(asStack_1a8);
      std::__cxx11::string::~string(asStack_1a8);
      std::__cxx11::string::~string(asStack_190);
      std::__cxx11::string::~string(asStack_178);
      std::__cxx11::string::~string(asStack_160);
      std::__cxx11::string::~string((string *)aiStack_fc);
      std::__cxx11::string::~string(asStack_148);
      std::__cxx11::string::~string(asStack_130);
      std::__cxx11::string::~string(asStack_118);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
    }
    iVar3 = testing::internal::AlwaysFalse();
    if (iVar3 == 0) {
      do {
        cVar1 = testing::internal::IsTrue(local_14 != -1);
        if (cVar1 != '\x01') {
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_68,"CHECK failed: File ",aaStack_50);
          std::operator+(asStack_80,(char *)asStack_68);
          std::operator+(asStack_98,(char *)asStack_80);
          local_34 = 0x563;
          testing::internal::StreamableToString<int>(aiStack_4c,&local_34);
          std::operator+(asStack_b0,asStack_98);
          std::operator+(asStack_c8,(char *)asStack_b0);
          std::operator+(asStack_e0,(char *)asStack_c8);
          FUN_000a0904(asStack_e0);
          std::__cxx11::string::~string(asStack_e0);
          std::__cxx11::string::~string(asStack_c8);
          std::__cxx11::string::~string(asStack_b0);
          std::__cxx11::string::~string((string *)aiStack_4c);
          std::__cxx11::string::~string(asStack_98);
          std::__cxx11::string::~string(asStack_80);
          std::__cxx11::string::~string(asStack_68);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
        }
        iVar3 = testing::internal::AlwaysFalse();
      } while (iVar3 != 0);
      return local_14;
    }
  } while( true );
}
