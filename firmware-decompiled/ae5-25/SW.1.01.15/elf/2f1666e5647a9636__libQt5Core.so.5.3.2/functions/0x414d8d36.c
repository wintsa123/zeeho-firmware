// 功能：QSequentialAnimationGroup：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x414d8d36
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialAnimationGroup::qt_metacast(char const*) */

QSequentialAnimationGroup * __thiscall
QSequentialAnimationGroup::qt_metacast(QSequentialAnimationGroup *this,char *param_1)

{
  QSequentialAnimationGroup *pQVar1;
  int iVar2;

  pQVar1 = (QSequentialAnimationGroup *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QSequentialAnimationGroup");
    if (iVar2 != 0) {
      pQVar1 = (QSequentialAnimationGroup *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAnimationGroup");
        if (iVar2 != 0) {
          pQVar1 = (QSequentialAnimationGroup *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QAbstractAnimation");
            if (iVar2 != 0) {
              pQVar1 = (QSequentialAnimationGroup *)QObject::qt_metacast((QObject *)this,param_1);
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
    pQVar1 = this;
  }
  return pQVar1;
}
