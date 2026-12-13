// 功能：SPVideoWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41eac7e4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SPVideoWidget::qt_metacast(char const*) */

SPVideoWidget * __thiscall SPVideoWidget::qt_metacast(SPVideoWidget *this,char *param_1)

{
  SPVideoWidget *pSVar1;
  int iVar2;

  pSVar1 = (SPVideoWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SPVideoWidget");
    if (iVar2 != 0) {
      pSVar1 = (SPVideoWidget *)QWidget::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
