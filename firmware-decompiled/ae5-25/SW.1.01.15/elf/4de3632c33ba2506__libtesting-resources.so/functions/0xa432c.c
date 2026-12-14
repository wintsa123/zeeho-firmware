// 功能：初始化 POSIX 扩展正则表达式：复制模式串、分别编译整串与子串两个 regex_t，并断言编译有效。
// 名称：Init
// 地址：0xa432c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::RE::Init(char const*) */

void __thiscall testing::internal::RE::Init(RE *this,char *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  Message *pMVar5;
  char *local_48;
  RE *local_44;
  AssertionResult aAStack_3c [8];
  AssertHelper aAStack_34 [4];
  internal aiStack_30 [24];
  Message aMStack_18 [4];
  char *local_14;
  char *local_10;
  size_t local_c;

  local_48 = param_1;
  local_44 = this;
  uVar2 = posix::StrDup(param_1);
  *(undefined4 *)local_44 = uVar2;
  sVar3 = strlen(local_48);
  local_c = sVar3 + 10;
  local_10 = operator_new__(local_c);
  snprintf(local_10,local_c,"^(%s)$",local_48);
  iVar4 = regcomp((regex_t *)(local_44 + 8),local_10,1);
  local_44[4] = (RE)(iVar4 == 0);
  if (local_44[4] != (RE)0x0) {
    if (*local_48 == '\0') {
      local_14 = "()";
    }
    else {
      local_14 = local_48;
    }
    iVar4 = regcomp((regex_t *)(local_44 + 0x28),local_14,1);
    local_44[4] = (RE)(iVar4 == 0);
  }
  AssertionResult::AssertionResult<bool>(aAStack_3c,(bool *)(local_44 + 4),(type *)0x0);
  bVar1 = AssertionResult::operator_cast_to_bool(aAStack_3c);
  if (!bVar1) {
    GetBoolAssertionFailureMessage_abi_cxx11_(aiStack_30,aAStack_3c,"is_valid_","false","true");
    uVar2 = std::__cxx11::string::c_str();
    AssertHelper::AssertHelper
              (aAStack_34,1,
               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest-port.cc"
               ,0x2ca,uVar2);
    Message::Message(aMStack_18);
    pMVar5 = Message::operator<<(aMStack_18,"Regular expression \"");
    pMVar5 = Message::operator<<(pMVar5,&local_48);
    pMVar5 = Message::operator<<(pMVar5,"\" is not a valid POSIX Extended regular expression.");
    AssertHelper::operator=(aAStack_34,pMVar5);
    Message::~Message(aMStack_18);
    AssertHelper::~AssertHelper(aAStack_34);
    std::__cxx11::string::~string((string *)aiStack_30);
  }
  AssertionResult::~AssertionResult(aAStack_3c);
  if (local_10 != (char *)0x0) {
    operator_delete__(local_10);
  }
  return;
}
