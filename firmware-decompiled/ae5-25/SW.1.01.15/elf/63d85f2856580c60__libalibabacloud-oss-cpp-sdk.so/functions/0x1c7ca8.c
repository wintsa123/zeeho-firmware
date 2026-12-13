// 功能：功能未能确认；函数体调用了 FUN_001ca678、FUN_001ca690。
// 名称：FUN_001c7ca8
// 地址：0x1c7ca8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001c7ca8(undefined4 *param_1)

{
  FUN_001ca678(param_1);
  *param_1 = 0;
  param_1[1] = 0;
  FUN_001ca690(param_1 + 2);
  FUN_001ca690(param_1 + 6);
  return param_1;
}
