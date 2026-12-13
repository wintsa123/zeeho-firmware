// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_b<AlibabaCloud::OSS::Json::Value**>
// 地址：0x1ce8ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Json::Value*** std::__copy_move_backward<false, true,
   std::random_access_iterator_tag>::__copy_move_b<AlibabaCloud::OSS::Json::Value**>(AlibabaCloud::OSS::Json::Value**
   const*, AlibabaCloud::OSS::Json::Value** const*, AlibabaCloud::OSS::Json::Value***) */

Value *** std::__copy_move_backward<false,true,std::random_access_iterator_tag>::
          __copy_move_b<AlibabaCloud::OSS::Json::Value**>
                    (Value ***param_1,Value ***param_2,Value ***param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove(param_3 + -iVar1,param_1,iVar1 << 2);
  }
  return param_3 + -iVar1;
}
