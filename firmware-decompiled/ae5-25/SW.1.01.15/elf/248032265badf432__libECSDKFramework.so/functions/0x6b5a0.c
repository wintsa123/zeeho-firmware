// 功能：Reader：读取 String。
// 名称：readString
// 地址：0x6b5a0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::readString() */

undefined4 __thiscall Json::Reader::readString(Reader *this)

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
  } while (iVar1 != 0x22);
  return 1;
}
