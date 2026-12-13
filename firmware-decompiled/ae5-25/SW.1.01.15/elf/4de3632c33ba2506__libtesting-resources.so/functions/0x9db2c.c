// 功能：功能未能确认；可见对 testing::AssertionResult::operator_cast_to_bool、testing::AssertionResult::failure_message 的调用。
// 名称：FreeMemory
// 地址：0x9db2c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* BaseTestMemorySystem::FreeMemory(void*) */

void __thiscall BaseTestMemorySystem::FreeMemory(BaseTestMemorySystem *this,void *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  internal aiStack_44 [8];
  internal aiStack_3c [8];
  uint local_34;
  ulonglong local_30;
  AssertHelper aAStack_24 [4];
  Message aMStack_20 [4];
  AssertHelper aAStack_1c [4];
  Message aMStack_18 [4];
  uint *local_14;

  local_30 = 0;
  testing::internal::CmpHelperNE<unsigned_long_long,unsigned_long_long>
            (aiStack_3c,"m_currentOutstandingAllocations","0ULL",(ulonglong *)(this + 0x20),
             &local_30);
  bVar1 = testing::AssertionResult::operator_cast_to_bool((AssertionResult *)aiStack_3c);
  if (!bVar1) {
    uVar2 = testing::AssertionResult::failure_message((AssertionResult *)aiStack_3c);
    testing::internal::AssertHelper::AssertHelper
              (aAStack_24,2,
               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/MemoryTesting.cpp"
               ,0x49,uVar2);
    testing::Message::Message(aMStack_20);
    testing::internal::AssertHelper::operator=(aAStack_24,aMStack_20);
    testing::Message::~Message(aMStack_20);
    testing::internal::AssertHelper::~AssertHelper(aAStack_24);
  }
  testing::AssertionResult::~AssertionResult((AssertionResult *)aiStack_3c);
  if (bVar1) {
    if (*(int *)(this + 0x24) != 0 || *(int *)(this + 0x20) != 0) {
      iVar4 = *(int *)(this + 0x20);
      *(int *)(this + 0x20) = iVar4 + -1;
      *(uint *)(this + 0x24) = *(int *)(this + 0x24) + -1 + (uint)(iVar4 != 0);
    }
    local_14 = (uint *)((int)param_1 + -8);
    local_34 = *local_14;
    testing::internal::CmpHelperGE<unsigned_long_long,unsigned_int>
              (aiStack_44,"m_currentBytesAllocated","blockSize",(ulonglong *)(this + 8),&local_34);
    bVar1 = testing::AssertionResult::operator_cast_to_bool((AssertionResult *)aiStack_44);
    if (!bVar1) {
      uVar2 = testing::AssertionResult::failure_message((AssertionResult *)aiStack_44);
      testing::internal::AssertHelper::AssertHelper
                (aAStack_1c,2,
                 "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/MemoryTesting.cpp"
                 ,0x52,uVar2);
      testing::Message::Message(aMStack_18);
      testing::internal::AssertHelper::operator=(aAStack_1c,aMStack_18);
      testing::Message::~Message(aMStack_18);
      testing::internal::AssertHelper::~AssertHelper(aAStack_1c);
    }
    testing::AssertionResult::~AssertionResult((AssertionResult *)aiStack_44);
    if (bVar1) {
      if (*(int *)(this + 0xc) != 0 || local_34 <= *(uint *)(this + 8)) {
        uVar3 = *(uint *)(this + 8);
        *(uint *)(this + 8) = uVar3 - local_34;
        *(uint *)(this + 0xc) = *(int *)(this + 0xc) - (uint)(uVar3 < local_34);
      }
      free(local_14);
    }
  }
  return;
}
