// 功能：QTranslator：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x415dbd98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTranslator::qt_metacast(char const*) */

QTranslator * __thiscall QTranslator::qt_metacast(QTranslator *this,char *param_1)

{
  QTranslator *pQVar1;
  int iVar2;

  pQVar1 = (QTranslator *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QTranslator");
    if (iVar2 != 0) {
      pQVar1 = (QTranslator *)QObject::qt_metacast((QObject *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
