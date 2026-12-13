// 功能：构造 AWSError 对象。
// 名称：AWSError
// 地址：0x31668
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::S3::S3Errors>::AWSError(Aws::Client::AWSError<Aws::S3::S3Errors>
   const&) */

AWSError * Aws::Client::AWSError<Aws::S3::S3Errors>::AWSError(AWSError *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node *p_Var4;
  undefined4 uVar5;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_2c [2];

  *(undefined4 *)param_1 = *(undefined4 *)in_r1;
  local_2c[0] = in_r1;
  std::__cxx11::string::string((string *)(param_1 + 4),(string *)(in_r1 + 4));
  std::__cxx11::string::string((string *)(param_1 + 0x1c),(string *)(in_r1 + 0x1c));
  std::__cxx11::string::string((string *)(param_1 + 0x34),(string *)(in_r1 + 0x34));
  std::__cxx11::string::string((string *)(param_1 + 0x4c),(string *)(in_r1 + 0x4c));
  p_Var3 = (_Rb_tree_node_base *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(_Rb_tree_node_base **)(param_1 + 0x70) = p_Var3;
  *(_Rb_tree_node_base **)(param_1 + 0x74) = p_Var3;
  p_Var2 = *(_Rb_tree_node **)(in_r1 + 0x6c);
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (p_Var2 != (_Rb_tree_node *)0x0) {
    local_2c[0] = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(param_1 + 100);
    p_Var1 = std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::_Alloc_node>
                       ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                         *)(param_1 + 100),p_Var2,p_Var3,(_Alloc_node *)local_2c);
    p_Var2 = p_Var1;
    do {
      p_Var4 = p_Var2;
      p_Var2 = *(_Rb_tree_node **)(p_Var4 + 8);
    } while (p_Var2 != (_Rb_tree_node *)0x0);
    *(_Rb_tree_node **)(param_1 + 0x70) = p_Var4;
    p_Var2 = p_Var1;
    do {
      p_Var4 = p_Var2;
      p_Var2 = *(_Rb_tree_node **)(p_Var4 + 0xc);
    } while (p_Var2 != (_Rb_tree_node *)0x0);
    uVar5 = *(undefined4 *)(in_r1 + 0x78);
    *(_Rb_tree_node **)(param_1 + 0x74) = p_Var4;
    *(_Rb_tree_node **)(param_1 + 0x6c) = p_Var1;
    *(undefined4 *)(param_1 + 0x78) = uVar5;
  }
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(in_r1 + 0x7c);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(in_r1 + 0x80);
  Aws::Utils::Xml::XmlDocument::XmlDocument
            ((XmlDocument *)(param_1 + 0x84),(XmlDocument *)(in_r1 + 0x84));
  Aws::Utils::Json::JsonValue::JsonValue((JsonValue *)(param_1 + 0x88),(JsonValue *)(in_r1 + 0x88));
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(in_r1 + 0xa8);
  return param_1;
}
