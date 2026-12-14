// 功能：实现 __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectSummary*,AlibabaCloud::OSS::ObjectSum…：复制、移动或整理数据；调用 std::allocator<AlibabaCloud::OSS::ObjectSummary> >、std::allocator<AlibabaCloud::OSS::ObjectSummary>>。
// 名称：__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectSummary*,AlibabaCloud::OSS::ObjectSummary*,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
// 地址：0x201b48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectSummary*
   std::__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectSummary*,
   AlibabaCloud::OSS::ObjectSummary*, std::allocator<AlibabaCloud::OSS::ObjectSummary>
   >(AlibabaCloud::OSS::ObjectSummary*, AlibabaCloud::OSS::ObjectSummary*,
   AlibabaCloud::OSS::ObjectSummary*, std::allocator<AlibabaCloud::OSS::ObjectSummary>&) */

ObjectSummary *
std::
__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectSummary*,AlibabaCloud::OSS::ObjectSummary*,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
          (ObjectSummary *param_1,ObjectSummary *param_2,ObjectSummary *param_3,allocator *param_4)

{
  ObjectSummary *pOVar1;
  ObjectSummary *pOVar2;

  pOVar1 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::ObjectSummary,AlibabaCloud::OSS::ObjectSummary_const*>
                     (param_1);
  pOVar2 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::ObjectSummary,AlibabaCloud::OSS::ObjectSummary_const*>
                     (param_2);
  pOVar1 = __uninitialized_copy_a<AlibabaCloud::OSS::ObjectSummary_const*,AlibabaCloud::OSS::ObjectSummary*,AlibabaCloud::OSS::ObjectSummary>
                     (pOVar1,pOVar2,param_3,param_4);
  return pOVar1;
}
