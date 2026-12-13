// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref、strlen 的调用。
// 名称：FUN_001116c2
// 地址：0x1116c2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

QString * FUN_001116c2(QString *param_1,RefCount *param_2,char *param_3)

{
  RefCount *pRStack_14;

  *(RefCount **)param_1 = param_2;
  pRStack_14 = param_2;
  QtPrivate::RefCount::ref(param_2);
  strlen(param_3);
  QString::fromUtf8_helper((char *)&pRStack_14,(int)param_3);
  QString::append(param_1);
  QString::~QString((QString *)&pRStack_14);
  return param_1;
}
