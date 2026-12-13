// 功能：功能未能确认；可见对 direct_free 的调用。
// 名称：FUN_000109f0
// 地址：0x109f0
// 组件：libidirectfbimageprovider_bmp.so
// 反编译器：Ghidra 12.2

void FUN_000109f0(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (*(int *)(iVar1 + 4) != 0) {
    (**(code **)(*(int *)(iVar1 + 4) + 0x10))();
  }
  if (*(int *)(iVar1 + 0x3c) != 0) {
    direct_free();
  }
  if (*(int *)(iVar1 + 0x38) == 0) {
    return;
  }
  direct_free();
  return;
}
