// 功能：PassNumberSeclect：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17dd8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PassNumberSeclect::qt_metacast(char const*) */

PassNumberSeclect * __thiscall PassNumberSeclect::qt_metacast(PassNumberSeclect *this,char *param_1)

{
  PassNumberSeclect *pPVar1;
  int iVar2;

  pPVar1 = (PassNumberSeclect *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"PassNumberSeclect");
    if (iVar2 != 0) {
      pPVar1 = (PassNumberSeclect *)QWidget::qt_metacast((char *)this);
      return pPVar1;
    }
    pPVar1 = this;
  }
  return pPVar1;
}
