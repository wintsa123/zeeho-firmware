// 功能：功能未能确认。
// 名称：specified
// 地址：0x1c986
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomAttr::specified() const */

undefined1 __thiscall QDomAttr::specified(QDomAttr *this)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = *(undefined1 *)(*(int *)this + 0x38);
  }
  return uVar1;
}
