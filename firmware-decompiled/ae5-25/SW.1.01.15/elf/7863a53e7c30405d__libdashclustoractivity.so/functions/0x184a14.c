// 功能：ProblemFeedback：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x184a14
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::qt_metacast(char const*) */

ProblemFeedback * __thiscall ProblemFeedback::qt_metacast(ProblemFeedback *this,char *param_1)

{
  ProblemFeedback *pPVar1;
  int iVar2;

  pPVar1 = (ProblemFeedback *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ProblemFeedback");
    if (iVar2 != 0) {
      pPVar1 = (ProblemFeedback *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"FirstBaseWidget");
        if (iVar2 != 0) {
          pPVar1 = (ProblemFeedback *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pPVar1 = (ProblemFeedback *)QWidget::qt_metacast((char *)this);
              return pPVar1;
            }
            pPVar1 = this;
          }
          return pPVar1;
        }
        pPVar1 = this;
      }
      return pPVar1;
    }
    pPVar1 = this;
  }
  return pPVar1;
}
