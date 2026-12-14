// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c887e、FUN_001c499c、std::__throw_length_error、FUN_001cae28、__aeabi_uidiv，使用字符串 "deque::_M_new_elements_at_back"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001cb010
// 地址：0x1cb010
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cb010(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_14;

  iVar1 = FUN_001c887e(param_1);
  iVar2 = FUN_001c499c(param_1);
  if ((uint)(iVar1 - iVar2) < param_2) {
    std::__throw_length_error("deque::_M_new_elements_at_back");
  }
  iVar1 = FUN_001cae28();
  uVar3 = FUN_001cae28();
  uVar4 = __aeabi_uidiv(param_2 + iVar1 + -1,uVar3);
  FUN_001c88a0(param_1,uVar4);
  for (local_14 = 1; local_14 <= uVar4; local_14 = local_14 + 1) {
    iVar1 = *(int *)(param_1 + 0x24);
    uVar3 = FUN_001c88d6(param_1);
    *(undefined4 *)(iVar1 + local_14 * 4) = uVar3;
  }
  return;
}
