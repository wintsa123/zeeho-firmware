// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_001d1316
// 地址：0x1d1316
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void * FUN_001d1316(int param_1)

{
  void *pvVar1;

  pvVar1 = (void *)FUN_001d37f2(*(int *)(param_1 + 4) + 0xdc);
  pvVar1 = operator_new(0x28,pvVar1);
  FUN_001d315c(pvVar1);
  *(int *)((int)pvVar1 + 0x24) = *(int *)(param_1 + 4) + 0xdc;
  (**(code **)(**(int **)((int)pvVar1 + 0x24) + 0x14))(*(undefined4 *)((int)pvVar1 + 0x24));
  return pvVar1;
}
