// 功能：BaseWidget::appOutGoing(_BTAddr,QString,QString)：呼出通话事件通知；取 this+0x44 的界面对象，经其 vtable+0x11c 的接口转发两个 QString 参数。
// 名称：appOutGoing
// 地址：0xf8a14
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::appOutGoing(_BTAddr, QString, QString) */

void BaseWidget::appOutGoing
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined4 *param_5)

{
  int *piVar1;
  code *pcVar2;
  RefCount *local_20;
  RefCount *local_1c [2];

  piVar1 = *(int **)(param_1 + 0x44);
  local_20 = (RefCount *)*param_4;
  pcVar2 = *(code **)(*piVar1 + 0x11c);
  QtPrivate::RefCount::ref(local_20);
  local_1c[0] = (RefCount *)*param_5;
  QtPrivate::RefCount::ref(local_1c[0]);
  (*pcVar2)(piVar1,(QString *)&local_20,(QString *)local_1c);
  QString::~QString((QString *)local_1c);
  QString::~QString((QString *)&local_20);
  return;
}
