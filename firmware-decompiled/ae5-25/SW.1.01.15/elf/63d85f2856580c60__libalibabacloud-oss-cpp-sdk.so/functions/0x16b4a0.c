// 功能：通过过程链接表转发对 std::__copy_move_backward_a 的调用。
// 名称：__copy_move_backward_a<true,AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
// 地址：0x16b4a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Part * std::__copy_move_backward_a<true,AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
                 (Part *param_1,Part *param_2,Part *param_3)

{
  Part *pPVar1;

  pPVar1 = __copy_move_backward_a<true,AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
                     (param_1,param_2,param_3);
  return pPVar1;
}
