// 功能：Reader：读取 NextChar。
// 名称：getNextChar
// 地址：0x6b520
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::getNextChar() */

undefined1 __thiscall Json::Reader::getNextChar(Reader *this)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  puVar2 = *(undefined1 **)(this + 0x70);
  if (puVar2 == *(undefined1 **)(this + 0x6c)) {
    uVar1 = 0;
  }
  else {
    *(undefined1 **)(this + 0x70) = puVar2 + 1;
    uVar1 = *puVar2;
  }
  return uVar1;
}
