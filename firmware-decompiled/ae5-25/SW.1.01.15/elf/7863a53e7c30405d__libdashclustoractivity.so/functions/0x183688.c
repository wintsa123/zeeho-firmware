// 功能：RideSet：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x183688
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideSet::qt_metacast(char const*) */

RideSet * __thiscall RideSet::qt_metacast(RideSet *this,char *param_1)

{
  RideSet *pRVar1;
  int iVar2;

  pRVar1 = (RideSet *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"RideSet");
    if (iVar2 != 0) {
      pRVar1 = (RideSet *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"FirstBaseWidget");
        if (iVar2 != 0) {
          pRVar1 = (RideSet *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pRVar1 = (RideSet *)QWidget::qt_metacast((char *)this);
              return pRVar1;
            }
            pRVar1 = this;
          }
          return pRVar1;
        }
        pRVar1 = this;
      }
      return pRVar1;
    }
    pRVar1 = this;
  }
  return pRVar1;
}
