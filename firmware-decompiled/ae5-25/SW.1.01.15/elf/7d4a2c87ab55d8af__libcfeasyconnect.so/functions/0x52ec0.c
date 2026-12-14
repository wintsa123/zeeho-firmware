// 功能：以给定共享数据构造 QString：写入数据指针并增加 RefCount 引用，然后调用 QString::append 拼接内容。
// 名称：FUN_00052ec0
// 地址：0x52ec0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

QString * FUN_00052ec0(QString *param_1,RefCount *param_2)

{
  *(RefCount **)param_1 = param_2;
  QtPrivate::RefCount::ref(param_2);
  QString::append(param_1);
  return param_1;
}
