// 功能：实现 Generate：处理相关业务逻辑；调用 google::protobuf::compiler::java::ExtensionGenerator::Generate、InitTemplateVars、google::protobuf::io::Printer::Print、WriteFieldDocComment、_M_erase，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Generate
// 地址：0x57898
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ExtensionGenerator::Generate(google::protobuf::io::Printer*) */

void __thiscall
google::protobuf::compiler::java::ExtensionGenerator::Generate
          (ExtensionGenerator *this,Printer *param_1)

{
  int iVar1;
  map amStack_30 [4];
  undefined4 local_2c;
  _Rb_tree_node *local_28;
  undefined4 *local_24;
  undefined4 *puStack_20;
  undefined4 local_1c;

  local_2c = 0;
  local_28 = (_Rb_tree_node *)0x0;
  local_1c = 0;
  local_24 = &local_2c;
  puStack_20 = local_24;
  InitTemplateVars(*(FieldDescriptor **)this,(string *)(this + 4),amStack_30);
  google::protobuf::io::Printer::Print((map *)param_1,(char *)amStack_30);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)this);
  iVar1 = *(int *)this;
  if (*(int *)(*(int *)(*(int *)(iVar1 + 0x10) + 0x44) + 0x28) == 3) {
    if (*(int *)(iVar1 + 0x1c) == 3) {
      google::protobuf::io::Printer::Print((map *)param_1,(char *)amStack_30);
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)amStack_30,local_28);
      return;
    }
    google::protobuf::io::Printer::Print((map *)param_1,(char *)amStack_30);
    std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)amStack_30,local_28);
    return;
  }
  if (*(int *)(iVar1 + 0x28) == 0) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)amStack_30);
    std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)amStack_30,local_28);
    return;
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)amStack_30);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)amStack_30,local_28);
  return;
}
