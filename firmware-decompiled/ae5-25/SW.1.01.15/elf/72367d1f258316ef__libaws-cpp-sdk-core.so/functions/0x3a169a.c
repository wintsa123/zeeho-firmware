// 功能：EndpointParameter 拷贝/赋值辅助：由 384188 取源对象并构造到目标缓冲区。
// 名称：FUN_003a169a
// 地址：0x3a169a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a169a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a1684(param_2);
  FUN_003841d0(param_1,uVar1);
  return param_1;
}
