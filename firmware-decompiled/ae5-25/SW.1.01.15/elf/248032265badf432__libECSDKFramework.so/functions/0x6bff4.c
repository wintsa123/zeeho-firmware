// 功能：OurReader：读取 StringSingleQuote。
// 名称：readStringSingleQuote
// 地址：0x6bff4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::readStringSingleQuote() */

undefined4 __thiscall Json::OurReader::readStringSingleQuote(OurReader *this)

{
  int iVar1;

  do {
    if (*(int *)(this + 0x70) == *(int *)(this + 0x6c)) {
      return 0;
    }
    while (iVar1 = getNextChar(this), iVar1 == 0x5c) {
      getNextChar(this);
      if (*(int *)(this + 0x70) == *(int *)(this + 0x6c)) {
        return 0;
      }
    }
  } while (iVar1 != 0x27);
  return 1;
}
