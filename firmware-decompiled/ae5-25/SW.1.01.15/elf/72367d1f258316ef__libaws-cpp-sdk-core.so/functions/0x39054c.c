// 功能：功能未能确认；可见对 vsnprintf、std::__cxx11::string::size 的调用。
// 名称：vaLog
// 地址：0x39054c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::FormattedLogSystem::vaLog(Aws::Utils::Logging::LogLevel, char const*, char
   const*, std::__va_list) */

void __thiscall
Aws::Utils::Logging::FormattedLogSystem::vaLog
          (FormattedLogSystem *this,undefined4 param_2,undefined4 param_3,char *param_4,
          __gnuc_va_list param_5)

{
  int iVar1;
  char *__s;
  undefined1 *puVar2;
  type *ptVar3;
  code *pcVar4;
  string asStack_38 [24];
  __gnuc_va_list local_20;
  int local_1c;
  int local_18;
  size_t local_14;

  local_20 = param_5;
  iVar1 = vsnprintf((char *)0x0,0,param_4,param_5);
  local_14 = iVar1 + 1;
  FUN_00390432(asStack_38,param_2,param_3,local_14);
  local_18 = std::__cxx11::string::size();
  local_1c = local_14 + local_18;
  std::__cxx11::string::resize((uint)asStack_38);
  iVar1 = std::__cxx11::string::size();
  if (local_1c != iVar1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("statement.size() == newStatementSz",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/logging/FormattedLogSystem.cpp"
                  ,0x80,
                  "virtual void Aws::Utils::Logging::FormattedLogSystem::vaLog(Aws::Utils::Logging::LogLevel, const char*, const char*, va_list)"
                 );
  }
  __s = (char *)std::__cxx11::string::operator[]((uint)asStack_38);
  vsnprintf(__s,local_14,param_4,param_5);
  puVar2 = (undefined1 *)std::__cxx11::string::operator[]((uint)asStack_38);
  *puVar2 = 10;
  pcVar4 = *(code **)(*(int *)this + 0x20);
  ptVar3 = std::move<std::__cxx11::string&>(asStack_38);
  (*pcVar4)(this,ptVar3);
  std::__cxx11::string::~string(asStack_38);
  return;
}
