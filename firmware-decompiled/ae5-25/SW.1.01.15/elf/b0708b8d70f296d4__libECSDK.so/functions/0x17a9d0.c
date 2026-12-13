// 功能：Value：设置 Comment。
// 名称：setComment
// 地址：0x17a9d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::setComment(std::__cxx11::string const&, Json::CommentPlacement) */

void __thiscall Json::Value::setComment(Value *this,undefined4 *param_1,undefined4 param_3)

{
  (*(code *)&LAB_000e17d0)(this,*param_1,param_1[1],param_3);
  return;
}
