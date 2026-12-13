// 功能：功能未能确认；可见对 QLibrary、resolve 的调用。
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
