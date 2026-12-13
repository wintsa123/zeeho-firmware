// 功能：ZeehoSet：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x181f28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ZeehoSet::qt_metacast(char const*) */

ZeehoSet * __thiscall ZeehoSet::qt_metacast(ZeehoSet *this,char *param_1)

{
  ZeehoSet *pZVar1;
  int iVar2;

  pZVar1 = (ZeehoSet *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ZeehoSet");
    if (iVar2 != 0) {
      pZVar1 = (ZeehoSet *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"FirstBaseWidget");
        if (iVar2 != 0) {
          pZVar1 = (ZeehoSet *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pZVar1 = (ZeehoSet *)QWidget::qt_metacast((char *)this);
              return pZVar1;
            }
            pZVar1 = this;
          }
          return pZVar1;
        }
        pZVar1 = this;
      }
      return pZVar1;
    }
    pZVar1 = this;
  }
  return pZVar1;
}
