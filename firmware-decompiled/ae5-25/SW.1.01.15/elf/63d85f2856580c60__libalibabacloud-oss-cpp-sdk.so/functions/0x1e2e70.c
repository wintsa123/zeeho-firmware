// 功能：实现 __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::Object…：复制、移动或整理数据；调用 std::allocator<AlibabaCloud::OSS::ObjectIdentifier> >、std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>、std::move_iterator<AlibabaCloud::O…
// 名称：__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
// 地址：0x1e2e70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001e2e94 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectIdentifier*
   std::__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier*, std::allocator<AlibabaCloud::OSS::ObjectIdentifier>
   >(AlibabaCloud::OSS::ObjectIdentifier*, AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier*, std::allocator<AlibabaCloud::OSS::ObjectIdentifier>&) */

ObjectIdentifier *
std::
__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
          (ObjectIdentifier *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3,
          allocator *param_4)

{
  undefined4 uVar1;
  ObjectIdentifier *pOVar2;

  __make_move_if_noexcept_iterator<AlibabaCloud::OSS::ObjectIdentifier,std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::ObjectIdentifier,std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>>
                    (param_2);
  pOVar2 = __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>,AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier>
                     (uVar1,uVar1,param_3,param_4);
  return pOVar2;
}
