// 功能：KeyDelegate：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17e2d8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::qt_metacast(char const*) */

KeyDelegate * __thiscall KeyDelegate::qt_metacast(KeyDelegate *this,char *param_1)

{
  KeyDelegate *pKVar1;
  int iVar2;

  pKVar1 = (KeyDelegate *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"KeyDelegate");
    if (iVar2 != 0) {
      pKVar1 = (KeyDelegate *)QObject::qt_metacast((char *)this);
      return pKVar1;
    }
    pKVar1 = this;
  }
  return pKVar1;
}
