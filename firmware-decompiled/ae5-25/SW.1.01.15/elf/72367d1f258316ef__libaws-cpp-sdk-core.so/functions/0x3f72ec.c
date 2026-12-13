// 功能：功能未能确认；函数体调用了 FUN_003f6ebc。
// 名称：FUN_003f72ec
// 地址：0x3f72ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_003f72ec(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_003f6ebc(param_2);
  *param_1 = *puVar1;
  return param_1;
}
