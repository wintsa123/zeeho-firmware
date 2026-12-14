// 功能：实现 __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,std::allocat…：复制、移动或整理数据；调用 std::allocator<AlibabaCloud::OSS::Part> >、std::allocator<AlibabaCloud::OSS::Part>>、std::move_iterator<AlibabaCloud::OSS::Part*>>。
// 名称：__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,std::allocator<AlibabaCloud::OSS::Part>>
// 地址：0x203e74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00203e98 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Part* std::__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part*, std::allocator<AlibabaCloud::OSS::Part> >(AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part*, std::allocator<AlibabaCloud::OSS::Part>&) */

Part * std::
       __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,std::allocator<AlibabaCloud::OSS::Part>>
                 (Part *param_1,Part *param_2,Part *param_3,allocator *param_4)

{
  undefined4 uVar1;
  Part *pPVar2;

  __make_move_if_noexcept_iterator<AlibabaCloud::OSS::Part,std::move_iterator<AlibabaCloud::OSS::Part*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::Part,std::move_iterator<AlibabaCloud::OSS::Part*>>
                    (param_2);
  pPVar2 = __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::Part*>,AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part>
                     (uVar1,uVar1,param_3,param_4);
  return pPVar2;
}
