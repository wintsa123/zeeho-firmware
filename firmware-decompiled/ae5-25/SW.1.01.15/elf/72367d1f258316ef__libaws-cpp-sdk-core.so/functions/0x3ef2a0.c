// 功能：为提供器指针向量分配并拷贝一段元素：按迭代器区间计算数量、申请空间，未初始化拷贝后返回首地址，异常时释放已分配内存。
// 名称：_M_allocate_and_copy<std::move_iterator<aws_credentials_provider**>>
// 地址：0x3ef2a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003ef2cc */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* aws_credentials_provider** std::vector<aws_credentials_provider*,
   Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::_M_allocate_and_copy<std::move_iterator<aws_credentials_provider**> >(unsigned int,
   std::move_iterator<aws_credentials_provider**>, std::move_iterator<aws_credentials_provider**>)
    */

aws_credentials_provider ** __thiscall
std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
_M_allocate_and_copy<std::move_iterator<aws_credentials_provider**>>
          (vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *this
          ,uint param_1,undefined4 param_3,undefined4 param_4)

{
  aws_credentials_provider **ppaVar1;
  undefined4 uVar2;

  ppaVar1 = (aws_credentials_provider **)
            _Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
            ::_M_allocate((_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                           *)this,param_1);
  uVar2 = _Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
          ::_M_get_Tp_allocator
                    ((_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                      *)this);
  __uninitialized_copy_a<std::move_iterator<aws_credentials_provider**>,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
            (uVar2,param_4,ppaVar1,uVar2);
  return ppaVar1;
}
