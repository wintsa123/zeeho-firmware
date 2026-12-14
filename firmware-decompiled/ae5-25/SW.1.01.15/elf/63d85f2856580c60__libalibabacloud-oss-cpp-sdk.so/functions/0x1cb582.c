// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_001cb582
// 地址：0x1cb582
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001cb582(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;

  bVar1 = std::__lexicographical_compare<false>::
          __lc<std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>,std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>>
                    (param_1,param_2,param_3,param_4);
  return bVar1;
}
