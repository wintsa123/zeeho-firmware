// 功能：BaseWidget::appCallComing：将来电的两个 QString 参数各自增加引用计数后，经仪表对象虚表 +0x118 槽转交来电信息，随后析构临时 QString。
// 名称：appCallComing
// 地址：0x64d32
// 组件：libcfeasyconnect.so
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
