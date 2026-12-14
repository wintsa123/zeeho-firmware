// 功能：实现 __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*,std::allocator…：复制、移动或整理数据；调用 std::allocator<AlibabaCloud::OSS::Tag> >、std::allocator<AlibabaCloud::OSS::Tag>>、std::move_iterator<AlibabaCloud::OSS::Tag*>>。
// 名称：__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*,std::allocator<AlibabaCloud::OSS::Tag>>
// 地址：0x1ebeec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001ebf10 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Tag* std::__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Tag*,
   AlibabaCloud::OSS::Tag*, std::allocator<AlibabaCloud::OSS::Tag> >(AlibabaCloud::OSS::Tag*,
   AlibabaCloud::OSS::Tag*, AlibabaCloud::OSS::Tag*, std::allocator<AlibabaCloud::OSS::Tag>&) */

Tag * std::
      __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*,std::allocator<AlibabaCloud::OSS::Tag>>
                (Tag *param_1,Tag *param_2,Tag *param_3,allocator *param_4)

{
  undefined4 uVar1;
  Tag *pTVar2;

  __make_move_if_noexcept_iterator<AlibabaCloud::OSS::Tag,std::move_iterator<AlibabaCloud::OSS::Tag*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::Tag,std::move_iterator<AlibabaCloud::OSS::Tag*>>
                    (param_2);
  pTVar2 = __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::Tag*>,AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag>
                     (uVar1,uVar1,param_3,param_4);
  return pTVar2;
}
