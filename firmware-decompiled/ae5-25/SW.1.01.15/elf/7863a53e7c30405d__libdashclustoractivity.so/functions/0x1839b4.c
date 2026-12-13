// 功能：LockSet：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1839b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LockSet::qt_metacast(char const*) */

LockSet * __thiscall LockSet::qt_metacast(LockSet *this,char *param_1)

{
  LockSet *pLVar1;
  int iVar2;

  pLVar1 = (LockSet *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"LockSet");
    if (iVar2 != 0) {
      pLVar1 = (LockSet *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"FirstBaseWidget");
        if (iVar2 != 0) {
          pLVar1 = (LockSet *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pLVar1 = (LockSet *)QWidget::qt_metacast((char *)this);
              return pLVar1;
            }
            pLVar1 = this;
          }
          return pLVar1;
        }
        pLVar1 = this;
      }
      return pLVar1;
    }
    pLVar1 = this;
  }
  return pLVar1;
}
