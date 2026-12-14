// 功能：EndpointParameter 拷贝/赋值辅助：由 38452c 侧取源对象并构造到目标。
// 名称：FUN_003a195a
// 地址：0x3a195a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a195a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a1944(param_2);
  FUN_00384574(param_1,uVar1);
  return param_1;
}
