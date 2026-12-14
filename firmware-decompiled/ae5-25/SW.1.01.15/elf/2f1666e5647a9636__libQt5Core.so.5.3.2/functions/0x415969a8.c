// 功能：实现 resolve：解析输入并执行相应处理流程；调用 QLibrary::resolve、QLibrary，返回处理结果。
// 名称：resolve
// 地址：0x415969a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibrary::resolve(QString const&, QString const&, char const*) */

undefined4 QLibrary::resolve(QString *param_1,QString *param_2,char *param_3)

{
  undefined4 uVar1;
  QLibrary aQStack_20 [20];

  QLibrary(aQStack_20,param_1,param_2,(QObject *)0x0);
  uVar1 = resolve((char *)aQStack_20);
  ~QLibrary(aQStack_20);
  return uVar1;
}
