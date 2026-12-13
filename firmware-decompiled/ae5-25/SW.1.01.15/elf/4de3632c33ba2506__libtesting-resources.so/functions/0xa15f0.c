// 功能：功能未能确认；可见对 DeathTestImpl::spawned、DeathTestImpl::ReadAndInterpretStatusByte 的调用。
// 名称：Wait
// 地址：0xa15f0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ForkingDeathTest::Wait() */

int __thiscall testing::internal::ForkingDeathTest::Wait(ForkingDeathTest *this)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int local_d8;
  string asStack_d4 [24];
  string asStack_bc [24];
  string asStack_a4 [24];
  string asStack_8c [24];
  string asStack_74 [24];
  string asStack_5c [24];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  internal aiStack_28 [24];
  int local_10;
  __pid_t local_c;

  cVar1 = DeathTestImpl::spawned((DeathTestImpl *)this);
  if (cVar1 == '\x01') {
    DeathTestImpl::ReadAndInterpretStatusByte((DeathTestImpl *)this);
LAB_000a1618:
    do {
      local_c = waitpid(*(__pid_t *)(this + 0x2c),&local_d8,0);
      if (local_c == -1) {
        piVar2 = __errno_location();
        if (*piVar2 == 4) goto LAB_000a1618;
      }
      if (local_c == -1) {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_44,"CHECK failed: File ",aaStack_2c);
        std::operator+(asStack_5c,(char *)asStack_44);
        std::operator+(asStack_74,(char *)asStack_5c);
        local_10 = 0x441;
        StreamableToString<int>(aiStack_28,&local_10);
        std::operator+(asStack_8c,asStack_74);
        std::operator+(asStack_a4,(char *)asStack_8c);
        std::operator+(asStack_bc,(char *)asStack_a4);
        std::operator+(asStack_d4,(char *)asStack_bc);
        FUN_000a0904(asStack_d4);
        std::__cxx11::string::~string(asStack_d4);
        std::__cxx11::string::~string(asStack_bc);
        std::__cxx11::string::~string(asStack_a4);
        std::__cxx11::string::~string(asStack_8c);
        std::__cxx11::string::~string((string *)aiStack_28);
        std::__cxx11::string::~string(asStack_74);
        std::__cxx11::string::~string(asStack_5c);
        std::__cxx11::string::~string(asStack_44);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
      }
      iVar3 = AlwaysFalse();
    } while (iVar3 != 0);
    DeathTestImpl::set_status((DeathTestImpl *)this,local_d8);
  }
  else {
    local_d8 = 0;
  }
  return local_d8;
}
