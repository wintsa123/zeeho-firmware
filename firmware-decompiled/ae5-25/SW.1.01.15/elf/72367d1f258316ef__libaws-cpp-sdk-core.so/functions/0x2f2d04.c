// 功能：通过过程链接表转发对 std::min 的调用。
// 名称：min<int>
// 地址：0x2f2d04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * std::min<int>(int *param_1,int *param_2)

{
  int *piVar1;

  piVar1 = min<int>(param_1,param_2);
  return piVar1;
}
