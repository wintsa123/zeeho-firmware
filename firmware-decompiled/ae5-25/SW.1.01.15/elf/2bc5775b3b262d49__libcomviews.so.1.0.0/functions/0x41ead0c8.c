// 功能：ComLoading：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41ead0c8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComLoading::qt_metacast(char const*) */

ComLoading * __thiscall ComLoading::qt_metacast(ComLoading *this,char *param_1)

{
  ComLoading *pCVar1;
  int iVar2;

  pCVar1 = (ComLoading *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ComLoading");
    if (iVar2 != 0) {
      pCVar1 = (ComLoading *)QWidget::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
