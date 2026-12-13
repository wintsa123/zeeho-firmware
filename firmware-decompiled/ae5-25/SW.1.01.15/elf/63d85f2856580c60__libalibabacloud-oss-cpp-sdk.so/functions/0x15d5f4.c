// 功能：通过过程链接表转发对 std::__copy_move_a 的调用。
// 名称：__copy_move_a<false,AlibabaCloud::OSS::ObjectIdentifier_const*,AlibabaCloud::OSS::ObjectIdentifier*>
// 地址：0x15d5f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectIdentifier *
std::
__copy_move_a<false,AlibabaCloud::OSS::ObjectIdentifier_const*,AlibabaCloud::OSS::ObjectIdentifier*>
          (ObjectIdentifier *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3)

{
  ObjectIdentifier *pOVar1;

  pOVar1 = __copy_move_a<false,AlibabaCloud::OSS::ObjectIdentifier_const*,AlibabaCloud::OSS::ObjectIdentifier*>
                     (param_1,param_2,param_3);
  return pOVar1;
}
