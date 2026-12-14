// 功能：实现 __make_move_if_noexcept_iterator<AlibabaCloud::OSS::Part,std::move_iterator<AlibabaCloud::OSS::Pa…：复制、移动或整理数据；调用 std::move_iterator<AlibabaCloud::OSS::Part*> >、std::move_iterator<AlibabaCloud::OSS::Part*>>、move_iterator。
// 名称：__make_move_if_noexcept_iterator<AlibabaCloud::OSS::Part,std::move_iterator<AlibabaCloud::OSS::Part*>>
// 地址：0x203f06
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<AlibabaCloud::OSS::Part*>
   std::__make_move_if_noexcept_iterator<AlibabaCloud::OSS::Part,
   std::move_iterator<AlibabaCloud::OSS::Part*> >(AlibabaCloud::OSS::Part*) */

undefined4
std::
__make_move_if_noexcept_iterator<AlibabaCloud::OSS::Part,std::move_iterator<AlibabaCloud::OSS::Part*>>
          (Part *param_1)

{
  undefined4 local_c;

  move_iterator<AlibabaCloud::OSS::Part*>::move_iterator
            ((move_iterator<AlibabaCloud::OSS::Part*> *)&local_c,param_1);
  return local_c;
}
