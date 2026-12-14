// 功能：释放 QSharedPointer<SetupDeviceInfo> 包装数组：递减控制块引用并释放 8 字节包装。
// 名称：FUN_41e9fcc8
// 地址：0x41e9fcc8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41e9fcc8(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    pvVar1 = (void *)*param_2;
    if (pvVar1 != (void *)0x0) {
      if (*(int *)((int)pvVar1 + 4) != 0) {
        FUN_41e9fc92();
      }
      operator_delete(pvVar1,8);
    }
  }
  return;
}
