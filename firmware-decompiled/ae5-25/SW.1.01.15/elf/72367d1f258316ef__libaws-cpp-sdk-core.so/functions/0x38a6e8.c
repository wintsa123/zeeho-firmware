// 功能：功能未能确认；可见对 std::__cxx11::string::length、CARRY4 的调用。
// 名称：FUN_0038a6e8
// 地址：0x38a6e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0038a6e8(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;

  uVar1 = std::__cxx11::string::length();
  uVar2 = *(uint *)*param_1;
  uVar3 = ((uint *)*param_1)[1];
  piVar4 = (int *)*param_1;
  *piVar4 = uVar1 + uVar2;
  piVar4[1] = uVar3 + CARRY4(uVar1,uVar2);
  uVar1 = std::__cxx11::string::length();
  uVar2 = *(uint *)*param_1;
  uVar3 = ((uint *)*param_1)[1];
  piVar4 = (int *)*param_1;
  *piVar4 = uVar1 + uVar2;
  piVar4[1] = uVar3 + CARRY4(uVar1,uVar2);
  return;
}
