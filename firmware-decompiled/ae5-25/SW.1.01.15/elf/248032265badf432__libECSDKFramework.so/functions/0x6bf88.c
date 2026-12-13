// 功能：OurReader：读取 CppStyleComment。
// 名称：readCppStyleComment
// 地址：0x6bf88
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::readCppStyleComment() */

undefined4 __thiscall Json::OurReader::readCppStyleComment(OurReader *this)

{
  int iVar1;

  while( true ) {
    if (*(int *)(this + 0x70) == *(int *)(this + 0x6c)) {
      return 1;
    }
    iVar1 = getNextChar(this);
    if (iVar1 == 10) break;
    if (iVar1 == 0xd) {
      if ((*(char **)(this + 0x70) != *(char **)(this + 0x6c)) && (**(char **)(this + 0x70) == '\n')
         ) {
        getNextChar(this);
      }
      return 1;
    }
  }
  return 1;
}
