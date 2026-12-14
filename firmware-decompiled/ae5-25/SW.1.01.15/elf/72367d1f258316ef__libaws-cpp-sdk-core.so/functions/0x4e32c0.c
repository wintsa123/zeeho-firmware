// 功能：调用 FUN_004e2fbe 处理 param_1，并把返回值经 FUN_004fbab4 转换为结果后返回。
// 名称：FUN_004e32c0
// 地址：0x4e32c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e32c0(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_004e2fbe(param_1);
  uVar1 = FUN_004fbab4(uVar1);
  return uVar1;
}
