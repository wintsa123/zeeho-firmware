// 功能：QStringList::join：以指定分隔符将列表元素连接为单个 QString，直接委托 QtPrivate::QStringList_join 实现。
// 名称：join
// 地址：0xcd146
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QStringList::join(QString const&) const */

QString * QStringList::join(QString *param_1)

{
  QChar *in_r1;
  int *in_r2;

  QtPrivate::QStringList_join(param_1,in_r1,*in_r2 + *(int *)(*in_r2 + 0xc));
  return param_1;
}
