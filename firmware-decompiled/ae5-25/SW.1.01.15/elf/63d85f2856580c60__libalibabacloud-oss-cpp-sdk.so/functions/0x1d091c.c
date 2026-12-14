// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d12e0、FUN_001cf7a4，操作全局量 PTR_LAB_001d322c_1_00272024，包含循环遍历，读写参数对象字段。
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
