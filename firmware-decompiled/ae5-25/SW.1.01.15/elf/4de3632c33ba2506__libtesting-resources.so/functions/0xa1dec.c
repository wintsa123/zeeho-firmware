// 功能：死亡测试子进程重新执行入口：关闭传入描述符、切换到原工作目录并 execv 当前测试程序，失败时写入错误日志并退出。
// 名称：FUN_000a1dec
// 地址：0xa1dec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a1dec(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  string asStack_204 [24];
  string asStack_1ec [24];
  string asStack_1d4 [24];
  string asStack_1bc [24];
  string asStack_1a4 [24];
  string asStack_18c [24];
  string asStack_174 [24];
  allocator aaStack_15c [4];
  internal aiStack_158 [24];
  int local_140;
  string asStack_13c [24];
  string asStack_124 [24];
  string asStack_10c [24];
  string asStack_f4 [24];
  allocator aaStack_dc [4];
  internal aiStack_d8 [24];
  string asStack_c0 [24];
  string asStack_a8 [24];
  string asStack_90 [24];
  string asStack_78 [24];
  string asStack_60 [24];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  internal aiStack_2c [24];
  char *local_14;
  int local_10;
  undefined4 *local_c;

  local_c = param_1;
LAB_000a1e00:
  do {
    local_10 = close(local_c[1]);
    if (local_10 == -1) {
      piVar1 = __errno_location();
      if (*piVar1 == 4) goto LAB_000a1e00;
    }
    if (local_10 == -1) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_174,"CHECK failed: File ",aaStack_15c);
      std::operator+(asStack_18c,(char *)asStack_174);
      std::operator+(asStack_1a4,(char *)asStack_18c);
      local_140 = 0x4c3;
      testing::internal::StreamableToString<int>(aiStack_158,&local_140);
      std::operator+(asStack_1bc,asStack_1a4);
      std::operator+(asStack_1d4,(char *)asStack_1bc);
      std::operator+(asStack_1ec,(char *)asStack_1d4);
      std::operator+(asStack_204,(char *)asStack_1ec);
      FUN_000a0904(asStack_204);
      std::__cxx11::string::~string(asStack_204);
      std::__cxx11::string::~string(asStack_1ec);
      std::__cxx11::string::~string(asStack_1d4);
      std::__cxx11::string::~string(asStack_1bc);
      std::__cxx11::string::~string((string *)aiStack_158);
      std::__cxx11::string::~string(asStack_1a4);
      std::__cxx11::string::~string(asStack_18c);
      std::__cxx11::string::~string(asStack_174);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_15c);
    }
    iVar2 = testing::internal::AlwaysFalse();
    if (iVar2 == 0) {
      testing::UnitTest::GetInstance();
      local_14 = (char *)testing::UnitTest::original_working_dir();
      iVar2 = chdir(local_14);
      if (iVar2 == 0) {
        execv(*(char **)*local_c,(char **)*local_c);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_48,"execv(",aaStack_30);
        std::operator+(asStack_60,(char *)asStack_48);
        std::operator+(asStack_78,(char *)asStack_60);
        std::operator+(asStack_90,(char *)asStack_78);
        std::operator+(asStack_a8,(char *)asStack_90);
        testing::internal::GetLastErrnoDescription_abi_cxx11_(aiStack_2c);
        std::operator+(asStack_c0,asStack_a8);
        FUN_000a0904(asStack_c0);
        std::__cxx11::string::~string(asStack_c0);
        std::__cxx11::string::~string((string *)aiStack_2c);
        std::__cxx11::string::~string(asStack_a8);
        std::__cxx11::string::~string(asStack_90);
        std::__cxx11::string::~string(asStack_78);
        std::__cxx11::string::~string(asStack_60);
        std::__cxx11::string::~string(asStack_48);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
      }
      else {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_f4,"chdir(\"",aaStack_dc);
        std::operator+(asStack_10c,(char *)asStack_f4);
        std::operator+(asStack_124,(char *)asStack_10c);
        testing::internal::GetLastErrnoDescription_abi_cxx11_(aiStack_d8);
        std::operator+(asStack_13c,asStack_124);
        FUN_000a0904(asStack_13c);
        std::__cxx11::string::~string(asStack_13c);
        std::__cxx11::string::~string((string *)aiStack_d8);
        std::__cxx11::string::~string(asStack_124);
        std::__cxx11::string::~string(asStack_10c);
        std::__cxx11::string::~string(asStack_f4);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_dc);
      }
      return 1;
    }
  } while( true );
}
