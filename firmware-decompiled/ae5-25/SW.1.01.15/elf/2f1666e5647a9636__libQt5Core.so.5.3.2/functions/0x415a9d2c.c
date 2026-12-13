// 功能：QObject：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x415a9d2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::qt_metacast(char const*) */

QObject * __thiscall QObject::qt_metacast(QObject *this,char *param_1)

{
  int iVar1;
  QObject *pQVar2;

  pQVar2 = (QObject *)0x0;
  if (param_1 != (char *)0x0) {
    iVar1 = strcmp(param_1,"QObject");
    if (iVar1 == 0) {
      pQVar2 = this;
    }
    else {
      pQVar2 = (QObject *)0x0;
    }
  }
  return pQVar2;
}
