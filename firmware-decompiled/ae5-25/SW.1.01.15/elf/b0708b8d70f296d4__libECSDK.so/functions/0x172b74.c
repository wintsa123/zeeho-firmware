// 功能：OurReader：读取 CStyleComment。
// 名称：readCStyleComment
// 地址：0x172b74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::readCStyleComment() */

bool __thiscall Json::OurReader::readCStyleComment(OurReader *this)

{
  int iVar1;
  char *pcVar2;

  pcVar2 = *(char **)(this + 0x70);
  do {
    if (*(char **)(this + 0x6c) <= pcVar2 + 1) break;
    iVar1 = getNextChar(this);
    pcVar2 = *(char **)(this + 0x70);
  } while ((iVar1 != 0x2a) || (*pcVar2 != '/'));
  iVar1 = getNextChar(this);
  return iVar1 == 0x2f;
}
