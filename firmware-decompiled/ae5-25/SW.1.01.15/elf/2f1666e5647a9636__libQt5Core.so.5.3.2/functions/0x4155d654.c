// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::clear，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155d654
// 地址：0x4155d654
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155d654(int *param_1)

{
  undefined8 uVar1;

  QString::clear();
  param_1[0x19] = 0;
  if ((int *)*param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)*param_1 + 0x3c))();
  }
  *(undefined8 *)(param_1 + 0x1c) = uVar1;
  return;
}
