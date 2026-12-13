// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0002c284
// 地址：0x2c284
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002c284(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1a4);
  if (*(int *)(param_1 + 0x54) != 0) {
    (**(code **)(*(int *)(param_1 + 0x1cc) + 8))();
  }
  *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + 1;
  return;
}
