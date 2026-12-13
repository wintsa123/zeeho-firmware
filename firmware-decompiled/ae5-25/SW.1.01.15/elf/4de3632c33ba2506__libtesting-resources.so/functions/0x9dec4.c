// 功能：功能未能确认；可见对 testing::AssertionResult::operator_cast_to_bool、std::__cxx11::string::c_str 的调用。
// 名称：GrowFreePool
// 地址：0x9dec4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* ExactTestMemorySystem::GrowFreePool() */

void __thiscall ExactTestMemorySystem::GrowFreePool(ExactTestMemorySystem *this)

{
  bool bVar1;
  undefined4 uVar2;
  AssertionResult aAStack_44 [8];
  RawBlock *local_3c;
  AssertHelper aAStack_38 [4];
  internal aiStack_34 [24];
  Message aMStack_1c [4];
  uint local_18;
  RawBlock *local_14;

  local_3c = malloc(*(int *)(this + 0x3c) * 0x10 + 4);
  testing::AssertionResult::AssertionResult<ExactTestMemorySystem::RawBlock*>
            (aAStack_44,&local_3c,(type *)0x0);
  bVar1 = testing::AssertionResult::operator_cast_to_bool(aAStack_44);
  if (!bVar1) {
    testing::internal::GetBoolAssertionFailureMessage_abi_cxx11_
              (aiStack_34,aAStack_44,"block","false","true");
    uVar2 = std::__cxx11::string::c_str();
    testing::internal::AssertHelper::AssertHelper
              (aAStack_38,2,
               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/MemoryTesting.cpp"
               ,0x86,uVar2);
    testing::Message::Message(aMStack_1c);
    testing::internal::AssertHelper::operator=(aAStack_38,aMStack_1c);
    testing::Message::~Message(aMStack_1c);
    testing::internal::AssertHelper::~AssertHelper(aAStack_38);
    std::__cxx11::string::~string((string *)aiStack_34);
  }
  testing::AssertionResult::~AssertionResult(aAStack_44);
  if (bVar1) {
    *(undefined4 *)local_3c = *(undefined4 *)(this + 0x40);
    *(RawBlock **)(this + 0x40) = local_3c;
    local_14 = local_3c + 4;
    for (local_18 = 0; local_18 < *(uint *)(this + 0x3c); local_18 = local_18 + 1) {
      *(undefined4 *)local_14 = *(undefined4 *)(this + 0x44);
      *(undefined4 *)(local_14 + 8) = 0;
      *(undefined4 *)(local_14 + 0xc) = 0;
      *(undefined4 *)(local_14 + 4) = 0;
      *(RawBlock **)(this + 0x44) = local_14;
      local_14 = local_14 + 0x10;
    }
  }
  return;
}
