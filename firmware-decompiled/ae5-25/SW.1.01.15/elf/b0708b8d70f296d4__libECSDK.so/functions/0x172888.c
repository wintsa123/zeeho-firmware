// 功能：实现 skipCommentTokens：处理相关业务逻辑；调用 Json::Reader::skipCommentTokens、readToken，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：skipCommentTokens
// 地址：0x172888
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Reader::skipCommentTokens(Json::Reader::Token&) */

void __thiscall Json::Reader::skipCommentTokens(Reader *this,Token *param_1)

{
  if (this[0x94] == (Reader)0x0) {
    readToken(this,param_1);
    return;
  }
  do {
    readToken(this,param_1);
  } while (*(int *)param_1 == 0xc);
  return;
}
