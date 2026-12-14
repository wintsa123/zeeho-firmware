// 功能：把传入的 pair<string,string> 的键和值长度依次累加到 *param_1 的 64 位计数器，实现请求头大小统计。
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
