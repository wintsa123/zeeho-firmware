// 功能：通过过程链接表转发对 QList::QList 的调用。
// 名称：QList
// 地址：0x60c10
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QList<float>::QList(QList *param_1)

{
  QList(param_1);
  return;
}
