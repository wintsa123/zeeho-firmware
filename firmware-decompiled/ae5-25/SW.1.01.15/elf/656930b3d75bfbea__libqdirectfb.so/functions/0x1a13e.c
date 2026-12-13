// 功能：功能未能确认；可见对 QBlittablePlatformPixmap::setBlittable 的调用。
// 名称：FUN_0001a13e
// 地址：0x1a13e
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001a13e(int param_1,int *param_2)

{
  void *pvVar1;
  undefined4 uVar2;

  if ((*param_2 == *(int *)(*(int *)(param_1 + 0x10) + 4)) &&
     (param_2[1] == *(int *)(*(int *)(param_1 + 0x10) + 8))) {
    return;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  pvVar1 = operator_new(0x24);
  FUN_0001a778(pvVar1,param_2,uVar2);
  QBlittablePlatformPixmap::setBlittable(*(QBlittable **)(param_1 + 0x10));
  return;
}
