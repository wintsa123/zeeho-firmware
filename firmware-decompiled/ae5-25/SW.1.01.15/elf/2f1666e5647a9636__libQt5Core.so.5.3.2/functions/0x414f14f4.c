// 功能：功能未能确认；可见对 strlen、QString::fromLocal8Bit_helper 的调用。
// 名称：FUN_414f14f4
// 地址：0x414f14f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_414f14f4(QString *param_1,int param_2)

{
  size_t sVar1;
  char *__s;

  __s = *(char **)(&tzname + param_2 * 4);
  if (__s == (char *)0x0) {
    sVar1 = 0xffffffff;
  }
  else {
    sVar1 = strlen(__s);
  }
  QString::fromLocal8Bit_helper(param_1,__s,sVar1);
  return param_1;
}
