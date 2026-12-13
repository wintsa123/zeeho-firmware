// 功能：QProcess：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4155c7fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::qt_metacast(char const*) */

QProcess * __thiscall QProcess::qt_metacast(QProcess *this,char *param_1)

{
  QProcess *pQVar1;
  int iVar2;

  pQVar1 = (QProcess *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QProcess");
    if (iVar2 != 0) {
      pQVar1 = (QProcess *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QIODevice");
        if (iVar2 != 0) {
          pQVar1 = (QProcess *)QObject::qt_metacast((QObject *)this,param_1);
          return pQVar1;
        }
        pQVar1 = this;
      }
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
