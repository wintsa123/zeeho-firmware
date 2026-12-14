// 功能：BaseWidget::appCallComing(_BTAddr,QString,QString)：来电事件通知；取 this+0x44 的界面对象，经其 vtable+0x118 的接口转发两个 QString 参数（调用前后对 QString 引用计数 ref/析构）。
// 名称：appCallComing
// 地址：0xf8974
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::appCallComing(_BTAddr, QString, QString) */

void BaseWidget::appCallComing
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined4 *param_5)

{
  int *piVar1;
  code *pcVar2;
  RefCount *local_20;
  RefCount *local_1c [2];

  piVar1 = *(int **)(param_1 + 0x44);
  local_20 = (RefCount *)*param_4;
  pcVar2 = *(code **)(*piVar1 + 0x118);
  QtPrivate::RefCount::ref(local_20);
  local_1c[0] = (RefCount *)*param_5;
  QtPrivate::RefCount::ref(local_1c[0]);
  (*pcVar2)(piVar1,(QString *)&local_20,(QString *)local_1c);
  QString::~QString((QString *)local_1c);
  QString::~QString((QString *)&local_20);
  return;
}
