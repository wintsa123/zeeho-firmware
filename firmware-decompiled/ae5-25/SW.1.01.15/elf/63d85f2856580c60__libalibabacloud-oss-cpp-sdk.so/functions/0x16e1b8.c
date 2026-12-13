// 功能：通过过程链接表转发对 std::__copy_move_backward::__copy_move_b 的调用。
// 名称：__copy_move_b<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
// 地址：0x16e1b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

Part * std::__copy_move_backward<true,false,std::random_access_iterator_tag>::
       __copy_move_b<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
                 (Part *param_1,Part *param_2,Part *param_3)

{
  Part *pPVar1;

  pPVar1 = __copy_move_b<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>(param_1,param_2,param_3)
  ;
  return pPVar1;
}
