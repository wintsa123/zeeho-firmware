// 功能：功能未能确认；函数体调用了 FUN_001bc97e、FUN_001c332e。
// 名称：FUN_001c33b4
// 地址：0x1c33b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001c33b4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001c33b4_1_00271f20;
  FUN_001bc97e(param_1 + 2);
  FUN_001c332e(param_1);
  return param_1;
}
