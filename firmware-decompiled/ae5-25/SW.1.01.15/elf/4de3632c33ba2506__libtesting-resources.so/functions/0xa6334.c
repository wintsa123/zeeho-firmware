// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、testing::internal::AssertHelper::AssertHelper 的调用。
// 名称：FUN_000a6334
// 地址：0xa6334
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000a6334(int param_1)

{
  undefined4 uVar1;
  Message *pMVar2;
  ostream *this;
  AssertHelper aAStack_18 [4];
  Message aMStack_14 [8];

  if (*(char *)(param_1 + 0x3c) == '\0') {
    this = std::operator<<((ostream *)&std::cout,(string *)(param_1 + 0x24));
    std::ostream::operator<<(this,std::endl<char,std::char_traits<char>>);
  }
  else {
    uVar1 = std::__cxx11::string::c_str();
    testing::internal::AssertHelper::AssertHelper
              (aAStack_18,1,uVar1,*(undefined4 *)(param_1 + 0x20),&DAT_000d6828);
    testing::Message::Message(aMStack_14);
    pMVar2 = testing::Message::operator<<(aMStack_14,(string *)(param_1 + 0x24));
    testing::internal::AssertHelper::operator=(aAStack_18,pMVar2);
    testing::Message::~Message(aMStack_14);
    testing::internal::AssertHelper::~AssertHelper(aAStack_18);
  }
  return;
}
