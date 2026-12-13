// 功能：功能未能确认。
// 名称：length
// 地址：0x1c820
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNamedNodeMap::length() const */

undefined4 __thiscall QDomNamedNodeMap::length(QDomNamedNodeMap *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)this + 4) + 0xc);
  }
  return uVar1;
}
