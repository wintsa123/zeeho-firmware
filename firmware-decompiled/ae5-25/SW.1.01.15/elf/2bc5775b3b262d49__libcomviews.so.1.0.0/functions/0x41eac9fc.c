// 功能：ComMessage：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41eac9fc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComMessage::qt_metacast(char const*) */

ComMessage * __thiscall ComMessage::qt_metacast(ComMessage *this,char *param_1)

{
  ComMessage *pCVar1;
  int iVar2;

  pCVar1 = (ComMessage *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ComMessage");
    if (iVar2 != 0) {
      pCVar1 = (ComMessage *)QWidget::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
