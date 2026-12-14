// 功能：BaseWidget::appCallprogress(_BTAddr,QString,QString)：通话进行中事件通知；取 this+0x44 的界面对象，经其 vtable+0x120 的接口转发两个 QString 参数。
// 名称：appCallprogress
// 地址：0xf89c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::appCallprogress(_BTAddr, QString, QString) */

void BaseWidget::appCallprogress
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined4 *param_5)

{
  int *piVar1;
  code *pcVar2;
  RefCount *local_20;
  RefCount *local_1c [2];

  piVar1 = *(int **)(param_1 + 0x44);
  local_20 = (RefCount *)*param_4;
  pcVar2 = *(code **)(*piVar1 + 0x120);
  QtPrivate::RefCount::ref(local_20);
  local_1c[0] = (RefCount *)*param_5;
  QtPrivate::RefCount::ref(local_1c[0]);
  (*pcVar2)(piVar1,(QString *)&local_20,(QString *)local_1c);
  QString::~QString((QString *)local_1c);
  QString::~QString((QString *)&local_20);
  return;
}
