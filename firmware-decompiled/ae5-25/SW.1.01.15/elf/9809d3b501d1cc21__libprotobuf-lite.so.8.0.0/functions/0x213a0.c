// 功能：将调用转交给 AppendPartialToString。
// 名称：AppendToString
// 地址：0x213a0
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::AppendToString(std::__cxx11::string*) const */

void __thiscall google::protobuf::MessageLite::AppendToString(MessageLite *this,string *param_1)

{
  AppendPartialToString(this,param_1);
  return;
}
