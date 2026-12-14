// 功能：实现 JavaPackageToDir：处理相关业务逻辑；调用 google::protobuf::compiler::java::JavaPackageToDir、std::__cxx11::string::_M_construct<char_const*>、google::protobuf::StringReplace、operator_delete、std::__cxx11::string::_M_append，使用字符串 "basic_string::append"，并访问全局量 DAT_000708…
// 名称：JavaPackageToDir
// 地址：0x59aa0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::JavaPackageToDir(std::__cxx11::string) */

java * __thiscall google::protobuf::compiler::java::JavaPackageToDir(java *this,string *param_2)

{
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  local_50[0] = auStack_48;
  std::__cxx11::string::_M_construct<char_const*>((string *)local_50,".","",0);
  local_38[0] = auStack_30;
  std::__cxx11::string::_M_construct<char_const*>(local_38,&DAT_00070800,&DAT_00070801,0);
  google::protobuf::StringReplace((string *)this,param_2,(string *)local_50,SUB41(local_38,0));
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (local_50[0] != auStack_48) {
    operator_delete(local_50[0]);
  }
  if (*(int *)(this + 4) == 0) {
    return this;
  }
  if (*(int *)(this + 4) != 0x3fffffff) {
    std::__cxx11::string::_M_append((char *)this,0x70800);
    return this;
  }
  std::__throw_length_error("basic_string::append");
  if (*(java **)this != this + 8) {
    operator_delete(*(java **)this);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
