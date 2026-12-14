// 功能：BaseTestMemorySystem 分配记账：累加分配次数与当前/峰值字节统计，malloc(size+8) 分配并在块头存长度，断言 rawMemory 非空。
// 名称：AllocateMemory
// 地址：0x9d9bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* BaseTestMemorySystem::AllocateMemory(unsigned int, unsigned int, char const*) */

uint * BaseTestMemorySystem::AllocateMemory(uint param_1,uint param_2,char *param_3)

{
  bool bVar1;
  ulonglong *puVar2;
  uint uVar3;
  undefined4 uVar4;
  AssertionResult aAStack_38 [8];
  uint *local_30;
  AssertHelper aAStack_2c [4];
  internal aiStack_28 [24];
  Message aMStack_10 [8];

  uVar3 = *(uint *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x20) = uVar3 + 1;
  *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uint)(0xfffffffe < uVar3);
  puVar2 = std::max<unsigned_long_long>((ulonglong *)(param_1 + 0x28),(ulonglong *)(param_1 + 0x20))
  ;
  uVar4 = *(undefined4 *)((int)puVar2 + 4);
  *(int *)(param_1 + 0x28) = (int)*puVar2;
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  uVar3 = *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = uVar3 + 1;
  *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uint)(0xfffffffe < uVar3);
  uVar3 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = param_2 + uVar3;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(param_2,uVar3);
  puVar2 = std::max<unsigned_long_long>((ulonglong *)(param_1 + 0x10),(ulonglong *)(param_1 + 8));
  uVar4 = *(undefined4 *)((int)puVar2 + 4);
  *(int *)(param_1 + 0x10) = (int)*puVar2;
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  uVar3 = *(uint *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x18) = param_2 + uVar3;
  *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + (uint)CARRY4(param_2,uVar3);
  local_30 = malloc(param_2 + 8);
  testing::AssertionResult::AssertionResult<char*>(aAStack_38,(char **)&local_30,(type *)0x0);
  bVar1 = testing::AssertionResult::operator_cast_to_bool(aAStack_38);
  if (!bVar1) {
    testing::internal::GetBoolAssertionFailureMessage_abi_cxx11_
              (aiStack_28,aAStack_38,"rawMemory","false","true");
    uVar4 = std::__cxx11::string::c_str();
    testing::internal::AssertHelper::AssertHelper
              (aAStack_2c,1,
               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/MemoryTesting.cpp"
               ,0x40,uVar4);
    testing::Message::Message(aMStack_10);
    testing::internal::AssertHelper::operator=(aAStack_2c,aMStack_10);
    testing::Message::~Message(aMStack_10);
    testing::internal::AssertHelper::~AssertHelper(aAStack_2c);
    std::__cxx11::string::~string((string *)aiStack_28);
  }
  testing::AssertionResult::~AssertionResult(aAStack_38);
  *local_30 = param_2;
  return local_30 + 2;
}
