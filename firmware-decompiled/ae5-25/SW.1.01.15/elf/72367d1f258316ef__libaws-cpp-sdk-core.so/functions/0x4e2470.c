// 功能：调用 FUN_004e22bc 处理 param_1 与 16 位 param_2，并用 FUN_004fbab4 判定结果后返回。
// 名称：FUN_004e2470
// 地址：0x4e2470
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e2470(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_004e22bc(param_1,param_2);
  uVar1 = FUN_004fbab4(uVar1);
  return uVar1;
}
