// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_0001a778、QBlittablePlatformPixmap::setBlittable，根据条件分支处理，读写参数对象字段。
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
