// 功能：OurReader：读取 CStyleComment。
// 名称：readCStyleComment
// 地址：0x6bf44
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::readCStyleComment(bool*) */

bool __thiscall Json::OurReader::readCStyleComment(OurReader *this,bool *param_1)

{
  int iVar1;
  char *pcVar2;

  *param_1 = false;
  do {
    pcVar2 = *(char **)(this + 0x70);
    while( true ) {
      if (*(char **)(this + 0x6c) <= pcVar2 + 1) goto LAB_0006bf74;
      iVar1 = getNextChar(this);
      if (iVar1 != 0x2a) break;
      pcVar2 = *(char **)(this + 0x70);
      if (*pcVar2 == '/') {
LAB_0006bf74:
        iVar1 = getNextChar(this);
        return iVar1 == 0x2f;
      }
    }
    if (iVar1 == 10) {
      *param_1 = true;
    }
  } while( true );
}
