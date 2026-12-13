// 功能：通过过程链接表转发对 std::__copy_move_backward::__copy_move_b 的调用。
// 名称：__copy_move_b<AlibabaCloud::OSS::Json::Value**>
// 地址：0x15c748
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

Value *** std::__copy_move_backward<false,true,std::random_access_iterator_tag>::
          __copy_move_b<AlibabaCloud::OSS::Json::Value**>
                    (Value ***param_1,Value ***param_2,Value ***param_3)

{
  Value ***pppVVar1;

  pppVVar1 = __copy_move_b<AlibabaCloud::OSS::Json::Value**>(param_1,param_2,param_3);
  return pppVVar1;
}
