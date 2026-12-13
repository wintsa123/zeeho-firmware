// 功能：SystemSet：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x183b30
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemSet::qt_metacast(char const*) */

SystemSet * __thiscall SystemSet::qt_metacast(SystemSet *this,char *param_1)

{
  SystemSet *pSVar1;
  int iVar2;

  pSVar1 = (SystemSet *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SystemSet");
    if (iVar2 != 0) {
      pSVar1 = (SystemSet *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"FirstBaseWidget");
        if (iVar2 != 0) {
          pSVar1 = (SystemSet *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pSVar1 = (SystemSet *)QWidget::qt_metacast((char *)this);
              return pSVar1;
            }
            pSVar1 = this;
          }
          return pSVar1;
        }
        pSVar1 = this;
      }
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
