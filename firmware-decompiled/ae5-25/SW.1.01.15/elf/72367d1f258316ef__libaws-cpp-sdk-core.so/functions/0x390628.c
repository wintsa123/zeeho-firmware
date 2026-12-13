// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::str、std::__cxx11::string::size 的调用。
// 名称：LogStream
// 地址：0x390628
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::FormattedLogSystem::LogStream(Aws::Utils::Logging::LogLevel, char const*,
   std::__cxx11::ostringstream const&) */

void __thiscall
Aws::Utils::Logging::FormattedLogSystem::LogStream
          (FormattedLogSystem *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  std::__cxx11::ostringstream::str();
  pcVar2 = *(code **)(*(int *)this + 0x20);
  uVar1 = std::__cxx11::string::size();
  FUN_00390432(asStack_28,param_2,param_3,uVar1,param_4);
  std::move<std::__cxx11::string&>(asStack_70);
  std::operator+(asStack_40,asStack_28);
  std::operator+(asStack_58,(char *)asStack_40);
  (*pcVar2)(this,asStack_58);
  std::__cxx11::string::~string(asStack_58);
  std::__cxx11::string::~string(asStack_40);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::string::~string(asStack_70);
  return;
}
