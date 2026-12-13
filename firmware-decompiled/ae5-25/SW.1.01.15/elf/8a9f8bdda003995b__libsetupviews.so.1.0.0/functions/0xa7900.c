// 功能：TitleLayout：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa7900
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TitleLayout::qt_metacast(char const*) */

TitleLayout * __thiscall TitleLayout::qt_metacast(TitleLayout *this,char *param_1)

{
  TitleLayout *pTVar1;
  int iVar2;

  pTVar1 = (TitleLayout *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"TitleLayout");
    if (iVar2 != 0) {
      pTVar1 = (TitleLayout *)QHBoxLayout::qt_metacast((char *)this);
      return pTVar1;
    }
    pTVar1 = this;
  }
  return pTVar1;
}
