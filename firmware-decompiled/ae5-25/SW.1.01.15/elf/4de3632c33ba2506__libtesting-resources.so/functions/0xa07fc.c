// 功能：功能未能确认；可见对 testing::Message::Message、testing::Message::GetString_abi_cxx11_ 的调用。
// 名称：FUN_000a07fc
// 地址：0xa07fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a07fc(undefined4 param_1,uint param_2)

{
  Message *pMVar1;
  uint local_18;
  undefined4 local_14;
  Message aMStack_c [4];

  local_18 = param_2;
  local_14 = param_1;
  testing::Message::Message(aMStack_c);
  pMVar1 = testing::Message::operator<<
                     (aMStack_c,"Death tests use fork(), which is unsafe particularly");
  pMVar1 = testing::Message::operator<<(pMVar1," in a threaded context. For this test, ");
  pMVar1 = testing::Message::operator<<(pMVar1,"Google Test");
  testing::Message::operator<<(pMVar1," ");
  if (local_18 == 0) {
    testing::Message::operator<<(aMStack_c,"couldn\'t detect the number of threads.");
  }
  else {
    pMVar1 = testing::Message::operator<<(aMStack_c,"detected ");
    pMVar1 = testing::Message::operator<<(pMVar1,&local_18);
    testing::Message::operator<<(pMVar1," threads.");
  }
  pMVar1 = testing::Message::operator<<
                     (aMStack_c,
                      " See https://github.com/google/googletest/blob/master/docs/advanced.md#death-tests-and-threads"
                     );
  pMVar1 = testing::Message::operator<<
                     (pMVar1," for more explanation and suggested solutions, especially if");
  testing::Message::operator<<
            (pMVar1," this is the last message you see before your test times out.");
  testing::Message::GetString_abi_cxx11_();
  testing::Message::~Message(aMStack_c);
  return local_14;
}
