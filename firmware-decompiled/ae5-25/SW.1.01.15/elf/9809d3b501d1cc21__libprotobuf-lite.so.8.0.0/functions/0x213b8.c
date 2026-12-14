// 功能：实现 SerializePartialToString：转换、编码或序列化数据；调用 google::protobuf::MessageLite::SerializePartialToString、AppendPartialToString，读写参数对象字段，返回处理结果。
// 名称：SerializePartialToString
// 地址：0x213b8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::SerializePartialToString(std::__cxx11::string*) const */

void __thiscall
google::protobuf::MessageLite::SerializePartialToString(MessageLite *this,string *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  **(undefined1 **)param_1 = 0;
  AppendPartialToString(this,param_1);
  return;
}
