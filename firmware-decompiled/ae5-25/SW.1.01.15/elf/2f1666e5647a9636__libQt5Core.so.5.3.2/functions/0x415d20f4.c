// 功能：功能未能确认。
// 名称：error
// 地址：0x415d20f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::error() const */

undefined4 __thiscall QXmlStreamReader::error(QXmlStreamReader *this)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)this + 0x7c) == 1) {
    uVar1 = *(undefined4 *)(*(int *)this + 0x80);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
