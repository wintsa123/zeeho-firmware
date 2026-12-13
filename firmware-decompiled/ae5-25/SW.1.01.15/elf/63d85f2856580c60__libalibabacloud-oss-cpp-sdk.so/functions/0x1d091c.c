// 功能：功能未能确认；函数体调用了 FUN_001d12e0、FUN_001cf7a4。
// 名称：FUN_001d091c
// 地址：0x1d091c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001d091c(undefined4 *param_1)

{
  undefined4 uVar1;

  *param_1 = &PTR_LAB_001d322c_1_00272024;
  while (param_1[0xe] != 0) {
    uVar1 = *(undefined4 *)(param_1[0xe] + 0x20);
    FUN_001d12e0(param_1[0xe]);
    param_1[0xe] = uVar1;
  }
  FUN_001cf7a4(param_1);
  return param_1;
}
