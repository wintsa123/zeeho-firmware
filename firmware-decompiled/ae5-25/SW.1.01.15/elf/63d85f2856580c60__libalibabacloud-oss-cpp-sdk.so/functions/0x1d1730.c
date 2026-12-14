// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cf8d8、FUN_001d3c12、FUN_001d3c2a、FUN_001d190a、FUN_001d345e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d1730
// 地址：0x1d1730
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d1730(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  FUN_001cf8d8(param_1);
  while (iVar1 = FUN_001d3c12(param_1 + 0x5c), iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_001d3c2a(param_1 + 0x5c,0);
    FUN_001d190a(param_1,*puVar2);
  }
  FUN_001d345e(param_1);
  if (*(int *)(param_1 + 0x50) != 0) {
    operator_delete__(*(void **)(param_1 + 0x50));
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  return;
}
