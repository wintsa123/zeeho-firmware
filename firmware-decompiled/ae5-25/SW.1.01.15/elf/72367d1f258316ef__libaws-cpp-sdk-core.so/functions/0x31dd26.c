// 功能：功能未能确认；可见对 load 的调用。
// 名称：FUN_0031dd26
// 地址：0x31dd26
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_0031dd26(int *param_1)

{
  int iVar1;

  iVar1 = std::atomic<bool>::load((atomic<bool> *)(*param_1 + 5),5);
  return iVar1 == 1;
}
