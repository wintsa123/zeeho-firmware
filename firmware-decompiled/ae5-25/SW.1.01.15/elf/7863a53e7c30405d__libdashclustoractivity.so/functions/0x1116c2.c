// 功能：QString 拼接辅助：以现有 QString 共享数据为初值并增加引用，再追加以 UTF-8 编码的 C 字符串后缀，返回新 QString。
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
