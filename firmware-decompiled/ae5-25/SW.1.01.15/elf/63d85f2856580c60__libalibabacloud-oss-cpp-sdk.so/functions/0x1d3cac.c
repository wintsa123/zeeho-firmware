// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d43b0、FUN_001d43d2、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d3cac
// 地址：0x1d3cac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d3cac(int param_1)

{
  char cVar1;
  void *pvVar2;

  while (cVar1 = FUN_001d43b0(param_1 + 4), cVar1 != '\x01') {
    pvVar2 = (void *)FUN_001d43d2(param_1 + 4);
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}
