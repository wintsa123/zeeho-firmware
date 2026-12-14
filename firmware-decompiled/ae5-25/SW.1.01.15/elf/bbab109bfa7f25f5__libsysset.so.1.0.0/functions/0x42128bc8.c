// 功能：QString 静态初始化辅助：复用传入的共享数据引用并对其引用计数加一，将 C 字符串经 QString::fromUtf8_helper 转成 QString 后 append 到目标对象，用于在 _INIT_1 中批量初始化字符串常量。
// 名称：entry
// 地址：0x42128bc8
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

QString * processEntry entry(QString *param_1)

{
  RefCount *in_r1;
  char *in_r2;
  QString aQStack_14 [20];

  *(RefCount **)param_1 = in_r1;
  QtPrivate::RefCount::ref(in_r1);
  strlen(in_r2);
  QString::fromUtf8_helper((char *)aQStack_14,(int)in_r2);
  QString::append(param_1);
  QString::~QString(aQStack_14);
  return param_1;
}
