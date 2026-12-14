// 功能：FUN_000e6e94(QString*, RefCount*)：QString 追加辅助（QString+QString 形态）；把 param_2 写入返回串并增加引用，再 QString::append 当前串内容（即 operator+=）；返回 param_1。
// 名称：FUN_000e6e94
// 地址：0xe6e94
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

QString * FUN_000e6e94(QString *param_1,RefCount *param_2)

{
  *(RefCount **)param_1 = param_2;
  QtPrivate::RefCount::ref(param_2);
  QString::append(param_1);
  return param_1;
}
