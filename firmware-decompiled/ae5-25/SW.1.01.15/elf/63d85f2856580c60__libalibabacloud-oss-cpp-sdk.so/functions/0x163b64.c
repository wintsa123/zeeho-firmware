// 功能：通过过程链接表转发对 std::__equal::equal 的调用。
// 名称：equal<std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>,std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>>
// 地址：0x163b64
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool std::__equal<false>::
     equal<std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>,std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>>
               (void)

{
  bool bVar1;

  bVar1 = equal<std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>,std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>>
                    ();
  return bVar1;
}
