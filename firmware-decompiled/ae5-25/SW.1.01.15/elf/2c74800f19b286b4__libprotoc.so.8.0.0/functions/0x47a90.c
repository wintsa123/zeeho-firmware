// 功能：实现 EscapeTrigraphs：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::EscapeTrigraphs、std::__cxx11::string::_M_construct<char_const*>、google::protobuf::StringReplace、operator_delete，操作全局量 DAT_000750c0、DAT_000750c2，根据条件分支处理，返回处理结果。
// 名称：EscapeTrigraphs
// 地址：0x47a90
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::EscapeTrigraphs(std::__cxx11::string const&) */

cpp * __thiscall google::protobuf::compiler::cpp::EscapeTrigraphs(cpp *this,string *param_1)

{
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  local_50[0] = auStack_48;
  std::__cxx11::string::_M_construct<char_const*>((string *)local_50,"?","",0);
  local_38[0] = auStack_30;
  std::__cxx11::string::_M_construct<char_const*>(local_38,&DAT_000750c0,&DAT_000750c2,0);
  google::protobuf::StringReplace((string *)this,param_1,(string *)local_50,SUB41(local_38,0));
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (local_50[0] != auStack_48) {
    operator_delete(local_50[0]);
  }
  return this;
}
