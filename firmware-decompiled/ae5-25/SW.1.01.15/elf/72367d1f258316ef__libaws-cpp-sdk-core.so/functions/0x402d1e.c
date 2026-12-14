// 功能：写入大端 16 位值：调用 FUN_00402c30(h) 后把结果写到 *param_2。
// 名称：FUN_00402d1e
// 地址：0x402d1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00402d1e(undefined2 param_1,undefined2 *param_2)

{
  undefined2 uVar1;

  uVar1 = FUN_00402c30(param_1);
  *param_2 = uVar1;
  return;
}
