// 功能：功能未能确认；可见对 readToken 的调用。
// 名称：skipCommentTokens
// 地址：0x6c2a8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::skipCommentTokens(Json::OurReader::Token&) */

void __thiscall Json::OurReader::skipCommentTokens(OurReader *this,Token *param_1)

{
  if (this[0x98] == (OurReader)0x0) {
    readToken(this,param_1);
    return;
  }
  do {
    readToken(this,param_1);
  } while (*(int *)param_1 == 0xf);
  return;
}
