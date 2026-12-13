// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x38 处的操作。
// 名称：FUN_001d3dc6
// 地址：0x1d3dc6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d3dc6(int param_1)

{
  char cVar1;
  void *pvVar2;

  while (cVar1 = FUN_001d449a(param_1 + 4), cVar1 != '\x01') {
    pvVar2 = (void *)FUN_001d44bc(param_1 + 4);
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
