// 功能：功能未能确认；可见触发 Qt 信号分发的操作。
// 名称：FUN_4151473a
// 地址：0x4151473a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151473a(int param_1,int param_2)

{
  int iStack_14;
  void *pvStack_10;
  int *piStack_c;

  if (*(int *)(param_1 + 0x7c) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x7c) = param_2;
  piStack_c = &iStack_14;
  pvStack_10 = (void *)0x0;
  iStack_14 = param_2;
  QMetaObject::activate
            (*(QObject **)(param_1 + 4),(QMetaObject *)&QTimeLine::staticMetaObject,2,&pvStack_10);
  return;
}
