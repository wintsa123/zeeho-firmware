// 功能：SetupUsbTest：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa6668
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::qt_metacast(char const*) */

SetupUsbTest * __thiscall SetupUsbTest::qt_metacast(SetupUsbTest *this,char *param_1)

{
  SetupUsbTest *pSVar1;
  int iVar2;

  pSVar1 = (SetupUsbTest *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetupUsbTest");
    if (iVar2 != 0) {
      pSVar1 = (SetupUsbTest *)BaseView::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
