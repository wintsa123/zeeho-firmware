// 功能：OurReader：添加 ErrorAndRecover。
// 名称：addErrorAndRecover
// 地址：0x70cbc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::addErrorAndRecover(std::__cxx11::string const&, Json::OurReader::Token&,
   Json::OurReader::TokenType) */

void __thiscall
Json::OurReader::addErrorAndRecover
          (OurReader *this,string *param_1,Token *param_2,undefined4 param_4)

{
  addError(this,param_1,param_2,(char *)0x0);
  recoverFromError(this,param_4);
  return;
}
